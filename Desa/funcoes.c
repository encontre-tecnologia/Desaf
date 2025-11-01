#include <stdio.h>
#include "funcoes.h"

// Questão 1
unsigned int adcToMv(unsigned int valor16)
{
    unsigned int adc = valor16 >> 6;
    return (adc * 5000) / 1023;
}

// Questão 2
uint32_t serialTo32(uint8_t b1, uint8_t b2, uint8_t b3, uint8_t b4)
{
    uint32_t valor = 0;
    valor |= ((uint32_t)b1 << 24);
    valor |= ((uint32_t)b2 << 16);
    valor |= ((uint32_t)b3 << 8);
    valor |= ((uint32_t)b4);
    return valor;
}

// Questão 3
void decimalToBytes(uint32_t valor, uint8_t vetor[4])
{
    vetor[0] = (valor >> 24) & 0xFF;
    vetor[1] = (valor >> 16) & 0xFF;
    vetor[2] = (valor >> 8) & 0xFF;
    vetor[3] = valor & 0xFF;
}

// Questão 4
void dacInfo(float vref, float vout, int bits)
{
    int niveis = (1 << bits) - 1;
    float resolucao = vref / niveis;
    int valorDigital = (int)(vout / resolucao);

    printf("Conversor DA:\n");
    printf("Bits de entrada: %d\n", bits);
    printf("Resolucao: %.2f V\n", resolucao);
    printf("Para %.2f V de saida -> Valor digital: %d (binario: ", vout, valorDigital);

    for (int i = bits - 1; i >= 0; i--)
        printf("%d", (valorDigital >> i) & 1);
    printf(")\n");
}

// Questão 5
void uartSimulada(void)
{
    char recebido;
    printf("\n--- Questao 5 ---\n");
    printf("UART inicializada!\n");
    printf("Digite um caractere: ");
    scanf(" %c", &recebido);

    char enviado = recebido + 1;
    printf("Caractere recebido: '%c'\n", recebido);
    printf("Caractere enviado: '%c'\n", enviado);
}
