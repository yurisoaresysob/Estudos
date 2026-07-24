#include <stdio.h>
#include <stdlib.h>

typedef enum { Violao, Radio, Notebook} itens_disponiveis;

int* criar_matriz(int linhas, int colunas);

int valor_celula(int i, int j, int *ptrMatriz){
/* Retorna o valor na célula de linha i e coluna j */
    if (i < 0 || j < 0)
        return 0;

    for (int l = 0; l <= i ; l++) {
        for (int c = 0 ; c < 3 ; c++) {
            if (l == i && c == j)
                return *ptrMatriz; 

            ptrMatriz++;
        }
    }
}


int retornar_vantagem(int total_itens, int pesosItens[], int pesosColunas[], int colunas, int valorItem[],int *ptr) {
    /* Retorna valor máximo que pode roubado */
    int *ptrInicioMatriz = ptr;

    for (int i = 0 ; i < total_itens ; i++) {
        for (int j = 0 ; j < colunas ; j++) {

            if (pesosItens[i] <= pesosColunas[j]) {
                *ptr = valorItem[i] + valor_celula(i - 1, j - pesosItens[i], ptrInicioMatriz);
                ptr++;
                continue;
            }

            *ptr = valor_celula(i - 1, j, ptrInicioMatriz);
            ptr++;
        }
    }

    return *--ptr;
}

int* criar_matriz(int linhas, int colunas) {
    // Separa no heap bytes necessários para a matriz
    int *ptr = (int *)malloc(linhas * colunas * sizeof(int));
    int *ptr_first = ptr;                                   // Armazena a primeira posição da matriz

    /* Zera a matriz: Inicialmente ela contém lixo */
    for (int i = 0 ; i < linhas * colunas ; i++) {
        *ptr = 0;
        ptr++;
    }

    return ptr_first;
}

int* criar_matriz2(int pesos[]) {
    // Definir quantidade de linhas
    // Criar lista de pesos ordenada
    // Realizar o MDC
    // Criar lista começando em peso mais baixo até mais alto com intervalo do MDC
    // Definir quantidade de colunas a partir de lista
    // Fazer matriz com malloc
    // Retornar matriz para ponteiro    
}


int main() {
    int valoresItens[] = {1500, 3000, 2000};
    int pesosItens[] = {1, 4, 3};
    int capacidade = 4;

    /* Dados Matriz */
    int nLinhas = sizeof(pesosItens) / sizeof(int);
    int nColunas;
    int pesosColunas[] = {1,2,3,4};
    int *ptrMatriz;
    
    int maiorValor;

    // Calcular numero de colunas
    nColunas = 4;

    // Criar matriz
    ptrMatriz = criar_matriz(nLinhas, nColunas);

    // Obtem maior valor
    maiorValor = retornar_vantagem(nLinhas, pesosItens, pesosColunas, nColunas, valoresItens, ptrMatriz);

    printf("O maior valor possível de ser roubado é: %d\n", maiorValor);
}