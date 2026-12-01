#include "functions-team-5.h"

long long calcular_produto_vetor(const int vetor[], int tamanho){

long long produto = 1;
int i;
    for (i = 0; i < tamanho; i++){

    produto = vetor[i] * produto;
    

    }







    return produto;
}