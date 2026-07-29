#include <stdio.h>

typedef struct {
    char* palavra_a;
    char* palavra_b;
    int totalColunas;
    int totalLinhas;
    int* ptrMatriz;

} Matriz;

Matriz* criar_matriz(char* palavra_a, char* palavra_b);

int capturar_celula(Matriz* matriz, int linha, int coluna);

int determinar_substrings(matrizA);

Matriz* criar_matriz(char* palavra_a, char* palavra_b) {
    // Declarar matriz
    int totalLinhas = 0;
    int totalColunas = 0;
    Matriz* matriz = (Matriz*) malloc(sizeof(Matriz));
    char* ptrMatriz;
    char* ptrA = palavra_a;
    char* ptrB = palavra_b;
    
    // Determinar quantidade de linhas e colunas
    while (*ptrA != "\0") {
        totalLinhas++;
        ptrA++;
    }

    while (*ptrB != "\0") {
        totalColunas++;
        ptrB++;
    }


    // Criar matriz
    ptrMatriz = (char*) malloc(sizeof(char) * totalColunas * totalLinhas);

    *matriz = (Matriz*) {
        .palavra_a = palavra_a,
        .palavra_b = palavra_b,
        .totalColunas = totalColunas,
        .totalLinhas = totalLinhas,
        .ptrMatriz = ptrMatriz
    };

    // Zerar matriz
    for (int i = 0 ; i < totalLinhas ; i++) {
        for (int j = 0 ; j < totalColunas ; j++) {
            *ptrMatriz = 0;
            ptrMatriz++;
        }
    }


    return matriz;
}

int determinar_substrings(Matriz* matriz) {
    int valor;
    int* ptr = matriz->ptrMatriz;
    int* ptrInicio = matriz->ptrMatriz;
    
    for (int i = 0 ; i < matriz->totalLinhas ; i++) {
        for (int j = 0; j < matriz->totalColunas ; j++) {
            if (matriz->palavra_a[i] == matriz->palavra_b[j]) {
                valor = capturar_celula(ptrInicio, i - 1, j - 1) + 1;
                *ptr = valor;
                ptr++;
            } else {
                valor = 0;
                *ptr = 0;
                ptr++;
            }
        }
    }

    return valor;
}

int capturar_celula(Matriz* matriz, int linha, int coluna) {
    /* 
    Return: Retorna o valor do inteiro naquela posição de linha x coluna (i, j)
    Args: Matriz* matriz-> aponta para a primeira posição da matriz
          int linha-> Valor da linha i
          int coluna-> Valor da coluna j 
    */

    if (linha < 0 || coluna < 0) {
        return 0;
    }

    for (int i = 1 ; i <= totalLinhas ; i++) {
        for (int j = 1 ; j <= totalColunas ; j++) {
            if (i == linha && j == coluna) {
                return *matriz;
            }
            matriz++;
        }
    }   
}

int main () {
    // Declaração de Variáveis
    char palavra_a[] = "fish";
    char palavra_b[] = "hish";
    int totalSubstrings;

    Matriz matrizA;

    // Criar matriz

    matrizA = criar_matriz(palavra_a, palavra_b);

    // Determinar quantidade de substrings

    totalSubstrings = determinar_substrings(matrizA);

    printf("O total de substrings é: %d", totalSubstrings);

    return 0;
}