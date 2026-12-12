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


void Matriz2x12 (const int vetor[],int tamanho,int matriz[][12]){
     int i;
     for (i=0;i < tamanho;i++)
     {
     
     matriz[0][i] = vetor[i];
		matriz[1][i] = vetor[i] * 4;
      }
}

int ProdutoInterno(const int v1[],const int v2[],int tamanho){
    int soma=0;
    int i;
    	for (int i =0; i < tamanho; i++)
        {
            soma= soma+v1[i]*v2[i];
        }
        return soma;
}
            
    
