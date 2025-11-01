#ifndef FUNCOES_H
#define FUNCOES_H

#include <stdint.h>

// Questão 1
unsigned int adcToMv(unsigned int valor16);

// Questão 2
uint32_t serialTo32(uint8_t b1, uint8_t b2, uint8_t b3, uint8_t b4);

// Questão 3
void decimalToBytes(uint32_t valor, uint8_t vetor[4]);

// Questão 4
void dacInfo(float vref, float vout, int bits);

// Questão 5
void uartSimulada(void);

#endif
