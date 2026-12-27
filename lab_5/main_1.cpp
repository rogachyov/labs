#include "hardw.h"
#include "LCD\text.h"
 
// Size of Array
const uint32_t N_tx = 100;
const uint8_t  N_rx = 20;
 
// Input signal
uint16_t data_16[N_tx] = {0};
char data_str[N_tx] = "Ribalov Rogachov Tumanova";
char rx_data[N_rx]  = "?";
 
uint32_t ii = 0;
uint16_t jj = 0;
uint16_t kk = 0;
 
int main(void)
{
   hardw_init();
 
   LCD_CLS();
   LCD_PUTS(0, LineMessage1, (uint8_t*)"        UART");
 
   for (int i = LED1_PIN; i <= LED8_PIN; i <<= 1) {
       LED_PORT->SETTX = i;
       PAUSE_SYSTICK(F_CLK / 20);
   }
   for (int i = LED1_PIN; i <= LED8_PIN; i <<= 1) {
       LED_PORT->CLRTX = i;
       PAUSE_SYSTICK(F_CLK / 20);
   }
 
   while (1) {
       if ((PORT_ReadInputDataBit(KEYS_PORT, KEY2_PIN)) == RESET)
           LED_PORT->SETTX = LED2_PIN;
       else
           LED_PORT->CLRTX = LED2_PIN;
 
       if ((PORT_ReadInputDataBit(KEYS_PORT, KEY3_PIN)) == RESET)
           LED_PORT->SETTX = LED3_PIN;
       else
           LED_PORT->CLRTX = LED3_PIN;
 
       if ((PORT_ReadInputDataBit(KEYS_PORT, KEY4_PIN)) == RESET)
           LED_PORT->SETTX = LED4_PIN;
       else
           LED_PORT->CLRTX = LED4_PIN;
 
       if ((PORT_ReadInputDataBit(KEYS_PORT, SEL_PIN)) == RESET) {
           LED_PORT->SETTX = LED1_PIN;
           char data[5] = {1, 2, 3, 4, 5};
           uart_senddata(data, 5);
       }
       else
           LED_PORT->CLRTX = LED1_PIN;
 
       if (uart_rvcount()) {
           kk = uart_rvcount();
           char data = uart_read();
           uart_senddata(&data, 1);
           rx_data[jj] = data;
           jj++;
           if (jj >= N_rx)
               jj = 0;
       }
 
       // K1
       if ((PORT_ReadInputDataBit(KEYS_PORT, KEY1_PIN)) == RESET) {
           // Transmit input samples
           char r = 0;
           // uint16_t r = 0;
           for (ii = 0; ii < N_tx; ii++)
           {
               // r = ii;
               r = data_str[ii];
               uart_senddata((char*)&r, 1);
           }
           waitKeyUp(KEY1_PIN);
           PAUSE_SYSTICK(F_CLK / 10);
       }
   }
}
 
void TIMER1_IRQHandler(void)
{
   static uint8_t state = 1;
   MDR_TIMER1->STATUS = ~0xFFFF;
   state = 1 - state;
}
