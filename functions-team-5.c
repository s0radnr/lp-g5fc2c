#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "functions-team-5.h"

#define TAMANHO_VETOR 12

long long calcular_produto_vetor(const int vetor[], int tamanho){

long long produto = 1;
int i;
    for (i = 0; i < tamanho; i++){

    produto = vetor[i] * produto;
    

    }







    return produto;
}


// Funções do Vasco //

// Cálculo do maior divisor comum (MDC) entre dois numeros inteiros

int MDC2numeros(int a, int b){
	a = abs(a);
	b = abs(b);
	while (b != 0){
		int resto = a % b;
		a = b;
		b = resto;
	}
	return a;
}

// Cálculo e apresentação do MDC de cada par de elementos consecutivos do vetor

void calcularMDCseguidos(const int V[], int tamanho){
	if (tamanho < 2){
		printf("O vetor precisa de pelo menos 2 elementos para calcular MDC consecutivos.\n");
		return;
	}
	for (int i = 0; i < tamanho - 1; i++){
		int resultado = MDC2numeros(V[i], V[i+1]);
		printf("MDC(%d, %d) = %d\n", V[i], V[i+1], resultado);
	}
}

// Cálculo do cosseno de cada elemento da segunda metade do vetor

void calcularCos2aMetade(const int V[], int tamanho){
	int inicio = tamanho / 2;
	for (int i = inicio; i < tamanho; i++){
		printf("cos(%d) = %.6f\n", V[i], cos((double) V[i]));
	}
}