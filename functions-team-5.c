#include "functions-team-5.h"

#include <math.h>
#include <stdlib.h>

void calcular_coseno_segunda_metade(const int vetor[], int tamanho,
                                    double resultados[])
{
    int inicio = tamanho / 2;
    int i;

    for (i = inicio; i < tamanho; i++) {
        resultados[i - inicio] = cos((double)vetor[i]);
    }
}

long long calcular_produto_vetor(const int vetor[], int tamanho)
{
    long long produto = 1;
    int i;

    for (i = 0; i < tamanho; i++) {
        produto *= vetor[i];
    }

    return produto;
}

void ordenar_decrescente(const int vetor[], int tamanho, int resultado[])
{
    int i;
    int j;

    for (i = 0; i < tamanho; i++) {
        resultado[i] = vetor[i];
    }

    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - i - 1; j++) {
            if (resultado[j] < resultado[j + 1]) {
                int temporario = resultado[j];
                resultado[j] = resultado[j + 1];
                resultado[j + 1] = temporario;
            }
        }
    }
}

int obter_valores_posicoes_multiplas_tres(const int vetor[], int tamanho,
                                           int resultado[])
{
    int quantidade = 0;
    int i;

    /* As posicoes do enunciado sao contadas a partir de 1: 3, 6, 9 e 12. */
    for (i = 2; i < tamanho; i += 3) {
        resultado[quantidade] = vetor[i];
        quantidade++;
    }

    return quantidade;
}

int obter_elemento_aleatorio(const int vetor[], int tamanho)
{
    if (tamanho <= 0) {
        return 0;
    }

    return vetor[rand() % tamanho];
}

void construir_matriz_2x12(const int vetor[], int matriz[2][TAMANHO_VETOR])
{
    int i;

    for (i = 0; i < TAMANHO_VETOR; i++) {
        matriz[0][i] = vetor[i];
        matriz[1][i] = 4 * vetor[i];
    }
}

long long calcular_produto_interno(const int vetor_a[], const int vetor_b[],
                                   int tamanho)
{
    long long produto = 0;
    int i;

    for (i = 0; i < tamanho; i++) {
        produto += (long long)vetor_a[i] * vetor_b[i];
    }

    return produto;
}

int calcular_mdc(int a, int b)
{
    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }

    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }

    return a;
}

void calcular_mdc_consecutivos(const int vetor[], int tamanho, int resultados[])
{
    int i;

    for (i = 0; i < tamanho - 1; i++) {
        resultados[i] = calcular_mdc(vetor[i], vetor[i + 1]);
    }
}

void ordenar_crescente(const int vetor[], int tamanho, int resultado[])
{
    int i;
    int j;

    for (i = 0; i < tamanho; i++) {
        resultado[i] = vetor[i];
    }

    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - i - 1; j++) {
            if (resultado[j] > resultado[j + 1]) {
                int temporario = resultado[j];
                resultado[j] = resultado[j + 1];
                resultado[j + 1] = temporario;
            }
        }
    }
}

void construir_matriz_produto(const int vetor[], const int vetor_ordenado[],
                              int tamanho,
                              long long matriz[TAMANHO_VETOR][TAMANHO_VETOR])
{
    int i;
    int j;

    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            matriz[i][j] = (long long)vetor[i] * vetor_ordenado[j];
        }
    }
}

double calcular_determinante(long long matriz[TAMANHO_VETOR][TAMANHO_VETOR],
                             int tamanho)
{
    long double copia[TAMANHO_VETOR][TAMANHO_VETOR];
    long double determinante = 1.0L;
    const long double epsilon = 1e-12L;
    int i;
    int j;
    int k;

    if (tamanho <= 0 || tamanho > TAMANHO_VETOR) {
        return 0.0;
    }

    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            copia[i][j] = (long double)matriz[i][j];
        }
    }

    for (i = 0; i < tamanho; i++) {
        int linha_pivo = i;

        for (j = i + 1; j < tamanho; j++) {
            if (fabsl(copia[j][i]) > fabsl(copia[linha_pivo][i])) {
                linha_pivo = j;
            }
        }

        if (fabsl(copia[linha_pivo][i]) < epsilon) {
            return 0.0;
        }

        if (linha_pivo != i) {
            for (k = 0; k < tamanho; k++) {
                long double temporario = copia[i][k];
                copia[i][k] = copia[linha_pivo][k];
                copia[linha_pivo][k] = temporario;
            }
            determinante = -determinante;
        }

        determinante *= copia[i][i];

        for (j = i + 1; j < tamanho; j++) {
            long double fator = copia[j][i] / copia[i][i];
            for (k = i + 1; k < tamanho; k++) {
                copia[j][k] -= fator * copia[i][k];
            }
            copia[j][i] = 0.0L;
        }
    }

    return (double)determinante;
}
