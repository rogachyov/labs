//Конфигурация таймера MDR_TIMER1 и прерывания TIMER1_IRQn (hardw.c)


// Init Timer (hardw.c)
RST_CLK_PCLKcmd(RST_CLK_PCLK_TIMER1, ENABLE);
TIMER_BRGInit(MDR_TIMER1, TIMER_HCLKdiv1);
TIMER_CntInitTypeDef tmrs;
TIMER_CntStructInit(&tmrs);
tmrs.TIMER_Prescaler = 10000 - 1;
tmrs.TIMER_Period = 1000 - 1;   // 125 ms
// tmrs.TIMER_Period = 8000 - 1; // 1 s
 
TIMER_CntInit(MDR_TIMER1, &tmrs);
TIMER_Cmd(MDR_TIMER1, ENABLE);
TIMER_ITConfig(MDR_TIMER1, TIMER_STATUS_CNT_ZERO, ENABLE);
NVIC_EnableIRQ(TIMER1_IRQn);
