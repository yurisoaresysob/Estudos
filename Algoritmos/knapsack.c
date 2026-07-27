#include <stdio.h>
#include <stdlib.h>

typedef enum { Violao, Radio, Notebook} itens_disponiveis;

typedef struct {
    int nLinhas;
    int nColunas;
    int *pesosColunas;
    int *ptrMatriz;                     // Aponta para início da Matriz
} Matriz;


typedef struct {
    int nome;
    int peso;
    int valor;
} Item;

int* criar_matriz(int linhas, int pesosColunas[]);

int extrair_pesos(Item *itens_disponiveis, int quantItens) {
    int pesos[quantItens];

    for (int i = 0 ; i < quantItens ; i++) {
        pesos[i] = itens_disponiveis->peso;
        itens_disponiveis++;
    };

    return pesos;
};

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


//int retornar_vantagem(int total_itens, int pesosItens[], int pesosColunas[], int colunas, int valorItem[],int *ptr) {
int retornar_vantagem(Item itens_disponiveis[], Matriz *ptr) {
    /* Retorna valor máximo que pode roubado */
    int *ptrMovel = ptr->ptrMatriz;
    int total_itens = sizeof(itens_disponiveis) / sizeof(Item);
    int pesosItens[] = extrair_pesos(itens_disponiveis, total_itens);
    

    for (int i = 0 ; i < total_itens ; i++) {
        for (int j = 0 ; j < ptr->nColunas ; j++) {

            if (itens_disponiveis[i].peso <= ptr->pesosColunas[j]) {
                *ptrMovel = itens_disponiveis[i].valor + valor_celula(i - 1, j - pesosItens[i], ptr->ptrMatriz);
                ptr++;
                continue;
            }

            *ptrMovel = valor_celula(i - 1, j, ptr->ptrMatriz);
            ptr++;
        }
    }

    return *--ptrMovel;
}

int* criar_matriz(int linhas, int pesosColunas[]) {
    // Separa no heap bytes necessários para a matriz
    int colunas = sizeof(pesosColunas) / sizeof(int);

    Matriz ptr = {
        .nColunas = colunas,
        .nLinhas = linhas,
        .pesosColunas = pesosColunas,
        .ptrMatriz = (int*)malloc(linhas * colunas * sizeof(int))
    };

    int *ptrMovel = ptr.ptrMatriz;                                   // Armazena a primeira posição da matriz

    /* Zera a matriz: Inicialmente ela contém lixo */
    for (int i = 0 ; i < linhas * colunas ; i++) {
        *ptrMovel = 0;
        ptrMovel++;
    }

    return &ptr;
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
    Item violao = {Violao, 1, 1500};
    Item radio = {Radio, 4, 3000};
    Item notebook = {Notebook, 3, 2000};

    Item itens_disponiveis[] = {violao, radio, notebook};

    int quantItensDisponiveis = sizeof(itens_disponiveis) / sizeof(Item);

    /* Dados Matriz */
    int pesosColunas[] = {1,2,3,4};
    Matriz *ptrMatriz;
    
    int maiorValor;

    // Criar matriz
    ptrMatriz = criar_matriz(quantItensDisponiveis, pesosColunas);

    // Obtem maior valor
    maiorValor = retornar_vantagem(itens_disponiveis, ptrMatriz);

    printf("O maior valor possível de ser roubado é: %d\n", maiorValor);
}