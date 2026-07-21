#include <stdio.h>

#define TAM_STRING 20

int main() {
    char nomes[][TAM_STRING] = {"Câmera Térmica", "Radar SAR", "Rádio SIP", "Sensor Gases", "Bateria Extra"};
    int valores[] = {50, 60, 40, 20, 55};
    int pesos[] = {200, 300, 150, 100, 250};
    int capacidade = 500;
    int n = sizeof(valores) / sizeof(int);
    int quant_char_nomes = sizeof(nomes) / TAM_STRING;

    printf("Quant char em Nomes: %d", quant_char_nomes);

}