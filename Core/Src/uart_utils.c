/*
 * uart_utils.c
 *
 *  Created on: Nov 30, 2025
 *      Author: Rana Samir
 */
#include "uart_utils.h"

void UART_SendString(USART_TypeDef *USARTx, const char *str)
{
    while (*str)
    {
        while (!LL_USART_IsActiveFlag_TXE(USARTx));
        LL_USART_TransmitData8(USARTx, *str++);
    }
}

void UART_SendInt(USART_TypeDef *USARTx, int32_t value)
{
    char buffer[12];
    int i = 0;

    if (value == 0)
    {
        UART_SendString(USARTx, "0");
        return;
    }

    if (value < 0)
    {
        while (!LL_USART_IsActiveFlag_TXE(USARTx));
        LL_USART_TransmitData8(USARTx, '-');

        value = -value;
    }

    while (value > 0)
    {
        buffer[i++] = (value % 10) + '0';
        value /= 10;
    }

    while (i--)
    {
        while (!LL_USART_IsActiveFlag_TXE(USARTx));
        LL_USART_TransmitData8(USARTx, buffer[i]);
    }
}


