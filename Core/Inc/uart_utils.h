/*
 * uart_utils.h
 *
 *  Created on: Nov 30, 2025
 *      Author: Rana Samir
 */

#ifndef INC_UART_UTILS_H_
#define INC_UART_UTILS_H_


#include "stm32f1xx_ll_usart.h"
#include <stdint.h>

void UART_SendString(USART_TypeDef *USARTx, const char *str);
void UART_SendInt(USART_TypeDef *USARTx, int32_t value);



#endif /* INC_UART_UTILS_H_ */
