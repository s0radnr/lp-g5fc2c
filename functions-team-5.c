#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "functions-team-5.h"

/* Identificador exigido na proposta: lpG5FC2Clp. */


/* Funcoes da responsabilidade do Henrique */

long long calcular_produto_vetor(const int vetor[], int tamanho)
{
    long long produto = 1;
    int i;

    if (vetor == NULL || tamanho <= 0) {
        return 0;
    }

    for (i = 0; i < tamanho; i++) {
        produto *= vetor[i];
    }

    return produto;
}

int obter_valores_posicoes_multiplas_tres(
    const int vetor[],
    int tamanho,
    int resultado[])
{
    int quantidade = 0;
    int i;

    if (vetor == NULL || resultado == NULL || tamanho <= 0) {
        return 0;
    }

    for (i = 2; i < tamanho; i += 3) {
        resultado[quantidade] = vetor[i];
        quantidade++;
    }

    return quantidade;
}

void mostrar_ajuda(void)
{
    printf("\n========== AJUDA DO PROGRAMA ==========\n");
    printf("O programa le %d numeros inteiros entre %d e %d.\n",
           TAMANHO_VETOR, VALOR_MINIMO, VALOR_MAXIMO);

    printf("\nFuncionalidades minimas:\n");
    printf(" 1 - Calcular o coseno da segunda metade do vetor (radianos).\n");
    printf(" 2 - Calcular o produto de todos os elementos do vetor.\n");
    printf(" 3 - Devolver o vetor ordenado por ordem decrescente.\n");
    printf(" 4 - Devolver os valores nas posicoes multiplas de tres (3, 6, 9, 12).\n");
    printf(" 5 - Devolver um elemento aleatorio do vetor.\n");
    printf(" 6 - Construir uma matriz 2x12 com o vetor e o seu quadruplo.\n");

    printf("\nFuncionalidades adicionais:\n");
    printf(" 7 - Apresentar esta ajuda.\n");
    printf(" 8 - Ler um segundo vetor e calcular o produto interno.\n");
    printf(" 9 - Calcular o MDC de cada par de elementos consecutivos.\n");
    printf("10 - Construir a matriz 12x12 indicada na proposta.\n");
    printf("11 - Calcular o determinante da matriz 12x12.\n");

    printf("\nAjuda na linha de comandos: ./programa --help\n");
    printf("=======================================\n\n");
}

int verificar_argumento_ajuda(int argc, char *argv[])
{
    int i;

    if (argc <= 1 || argv == NULL) {
        return 0;
    }

    for (i = 1; i < argc; i++) {
        if (argv[i] != NULL && strcmp(argv[i], "--help") == 0) {
            return 1;
        }
    }

    return 0;
}


/* Funcoes da responsabilidade do Vasco */

int MDC2numeros(int a, int b)
{
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }

    return a;
}

void calcularMDCseguidos(const int V[], int tamanho)
{
    for (int i = 0; i < tamanho - 1; i++) {
        int resultado = MDC2numeros(V[i], V[i + 1]);
        printf("MDC(%d, %d) = %d\n", V[i], V[i + 1], resultado);
    }
}

void calcularCos2aMetade(const int V[], int tamanho)
{
    int inicio = tamanho / 2;

    for (int i = inicio; i < tamanho; i++) {
        printf("cos(%d) = %.6f\n", V[i], cos((double) V[i]));
    }
}


/* Funcoes da responsabilidade do Lucas */

void ordenar_vetor_decrescente(
    const int vetor[],
    int tamanho,
    int resultado[])
{
    int i, j, temp;

    if (vetor == NULL || resultado == NULL || tamanho <= 0) {
        return;
    }

    /* Copiar os elementos do vetor original */
    for (i = 0; i < tamanho; i++) {
        resultado[i] = vetor[i];
    }

    /* Ordenar por ordem decrescente usando Bubble Sort */
    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - 1 - i; j++) {
            if (resultado[j] < resultado[j + 1]) {
                temp = resultado[j];
                resultado[j] = resultado[j + 1];
                resultado[j + 1] = temp;
            }
        }
    }
}

int obter_elemento_aleatorio(const int vetor[], int tamanho)
{
    int posicao;

    if (vetor == NULL || tamanho <= 0) {
        return 0;
    }

    posicao = rand() % tamanho;

    return vetor[posicao];
}


/* Funcoes da responsabilidade do Afonso */

void Matriz2x12(const int vetor[], int tamanho, int matriz[][TAMANHO_VETOR])
{
    int i;

    for (i = 0; i < tamanho; i++) {
        matriz[0][i] = vetor[i];
        matriz[1][i] = vetor[i] * 4;
    }
}

int ProdutoInterno(const int v1[], const int v2[], int tamanho)
{
    int soma = 0;
    int i;

    for (i = 0; i < tamanho; i++) {
        soma = soma + v1[i] * v2[i];
    }

    return soma;
}