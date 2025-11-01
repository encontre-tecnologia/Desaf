#include <stdio.h>
#include <stdint.h>
#include "funcoes.h"

int main(void)
{
    // Questão 1
    unsigned int valor16 = 0xFFC0;
    unsigned int tensao = adcToMv(valor16);
    printf("Tensao lida: %u mV\n", tensao);

    // Questão 2
    uint8_t b1 = 0x12, b2 = 0x34, b3 = 0x56, b4 = 0x78;
    uint32_t resultado = serialTo32(b1, b2, b3, b4);
    printf("Valor combinado: 0x%08X\n", resultado);

    // Questão 3
    uint32_t valorDecimal = 10000000;
    uint8_t bytes[4];
    decimalToBytes(valorDecimal, bytes);
    printf("Bytes do valor %u: [%02X %02X %02X %02X]\n",
           valorDecimal, bytes[0], bytes[1], bytes[2], bytes[3]);

    // Questão 4
    printf("\n--- Questao 4 ---\n");
    dacInfo(15.0, 8.0, 4);

    // Questão 5
    uartSimulada();

    return 0;
}
