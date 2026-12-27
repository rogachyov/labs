#include "hardw.h"
#include "LCD\text.h"
 
uint8_t OutputByte = 0;
 
void Byte2Leds(uint8_t state);
 
int main(void)
{
   hardw_init();
 
   LCD_CLS();
   LCD_PUTS(0, LineMessage1, (uint8_t*)"        Timer");
   /*for (int i = LED1_PIN; i <= LED8_PIN; i <<= 1) {
       LED_PORT->SETTX = i;
       PAUSE_SYSTICK(F_CLK / 20);
   }
   for (int i = LED1_PIN; i <= LED8_PIN; i <<= 1) {
       LED_PORT->CLRTX = i;
       PAUSE_SYSTICK(F_CLK / 20);
   }*/
 
   while (1) {
   }
}
 
void Byte2Leds(uint8_t state)
{
   for (int i = 0; i < 8; ++i) {
       if (state & 0x80)
           LED_PORT->SETTX = LED1_PIN << i;
       else
           LED_PORT->CLRTX = LED1_PIN << i;
       state <<= 1;
   }
}
 
void TIMER1_IRQHandler(void)
{
   static uint8_t state = 0x7F; // режим «бегущий ноль» (01111111)
   // static uint8_t state = 0x01; // режим «бегущий огонь» (00000001)
 
   MDR_TIMER1->STATUS = ~0xFFFF;
 
   // Циклический сдвиг вправо на 1 разряд
   Byte2Leds(state);
 
   if (state & 0x01)
       state = (state >> 1) | 0x80;
   else
       state = (state >> 1);
 
   /* Альтернативный режим: двоичный счетчик
   Byte2Leds(OutputByte);
   OutputByte++;
   */
}
