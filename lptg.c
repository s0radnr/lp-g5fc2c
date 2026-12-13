#include <stdio.h>
#include <math.h>
#include "functions-team-5.h"

#define TAM TAMANHO_VETOR

// Função auxiliar para ordenar uma cópia do vetor por ordem crescente
void ordenarCrescente(const int origem[], int destino[]) {
    for (int i = 0; i < TAM; i++) {
        destino[i] = origem[i];
    }
    
    // Método de ordenação simples (Bubble Sort)
    for (int i = 0; i < TAM - 1; i++) {
        for (int j = 0; j < TAM - i - 1; j++) {
            if (destino[j] > destino[j + 1]) {
                int temp = destino[j];
                destino[j] = destino[j + 1];
                destino[j + 1] = temp;
            }
        }
    }
}

// 3. Cálculo da matriz 12x12 (Produto do vetor inicial com o vetor ordenado)
void calcularMatrizProduto(const int vetorInicial[], const int vetorOrdenado[], double matriz[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            // Cada elemento (i, j) é o produto do elemento i do vetor inicial pelo elemento j do vetor ordenado
            matriz[i][j] = (double)(vetorInicial[i] * vetorOrdenado[j]);
        }
    }
}

// Função para imprimir a matriz 12x12 de forma organizada
void imprimirMatriz(double matriz[TAM][TAM]) {
    printf("\n--- Matriz 12x12 (Vetor Inicial x Vetor Crescente) ---\n");
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%8.0f ", matriz[i][j]);
        }
        printf("\n");
    }
}

// 4. Cálculo do determinante da matriz 12x12 usando Eliminação de Gauss com pivoteamento
double calcularDeterminante(double matriz[TAM][TAM]) {
    double m[TAM][TAM];
    
    // Criar cópia da matriz para não alterar os valores originais
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            m[i][j] = matriz[i][j];
        }
    }

    double det = 1.0;
    const double EPSILON = 1e-9;

    for (int i = 0; i < TAM; i++) {
        int pivot = i;
        for (int j = i + 1; j < TAM; j++) {
            if (fabs(m[j][i]) > fabs(m[pivot][i])) {
                pivot = j;
            }
        }

        if (fabs(m[pivot][i]) < EPSILON) {
            return 0.0; // Se o pivô for 0, o determinante é 0
        }

        // Trocar linhas se necessário
        if (pivot != i) {
            for (int k = 0; k < TAM; k++) {
                double temp = m[i][k];
                m[i][k] = m[pivot][k];
                m[pivot][k] = temp;
            }
            det = -det; // Trocar linhas inverte o sinal do determinante
        }

        det *= m[i][i];

        // Eliminação de Gauss
        for (int j = i + 1; j < TAM; j++) {
            double fator = m[j][i] / m[i][i];
            for (int k = i; k < TAM; k++) {
                m[j][k] -= fator * m[i][k];
            }
        }
    }

    return det;
}

