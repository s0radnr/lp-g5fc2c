#include <stdlib.h>
#include "functions-team-5.h"

long long calcular_produto_vetor(const int vetor[], int tamanho){

long long produto = 1;
int i;
    for (i = 0; i < tamanho; i++){

    produto = vetor[i] * produto;
    

    }







    return produto;
}

/* Funções do Lucas */

void ordenar_vetor_decrescente(const int vetor[], int tamanho, int resultado[]) {
    int i, j, temp;

    // Copiar os elementos do vetor original
    for (i = 0; i < tamanho; i++) {
        resultado[i] = vetor [i];
    }

    // Ordenar o vetor por ordem decrescente
    for (i = 0; i < tamanho - 1; i ++) {
        for (j = 0; j < tamanho - 1 - i; j++) {
            if (resultado[j] < resultado[j + 1]) {
            temp = resultado[j];
            resultado[j] = resultado[j + 1];        
            resultado[j + 1] = temp;
            }
        }
    }
}
int obter_elemento_aleatorio(const int vetor[], int tamanho) {
    int posicao;

    posicao = rand() % tamanho;

    return vetor[posicao];

}