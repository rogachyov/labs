uint32_t uart_rvcount(void)
{
   return (uart_buf_wrpos - uart_buf_rdpos) & (sizeof(uart_buf) - 1);
}
 
void UART3_IRQHandler(void)
{
   uint32_t tmp_ris = MDR_UART3->RIS;
   MDR_UART3->ICR |= (tmp_ris & (~UART_IT_RX));
   uart_buf[uart_buf_wrpos] = UART_ReceiveData(MDR_UART3);
   uart_buf_wrpos = (uart_buf_wrpos + 1) & (sizeof(uart_buf) - 1);
   if (uart_buf_wrpos == uart_buf_rdpos)
       uart_buf_wrpos = (uart_buf_wrpos - 1) & (sizeof(uart_buf) - 1);
}
