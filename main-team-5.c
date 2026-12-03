#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "funcoes.h"

#define LINHA_MAX 128


static int ler_inteiro(long *valor)
{
    char linha[LINHA_MAX];
    char *fim;

    if (fgets(linha, sizeof linha, stdin) == NULL)
        return -1;
    if (strchr(linha, '\n') == NULL) {        
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        return 0;
    }
    *valor = strtol(linha, &fim, 10);
    if (fim == linha)
        return 0;
    while (*fim == ' ' || *fim == '\t' || *fim == '\n' || *fim == '\r')
        fim++;
    return *fim == '\0';
}


static int ler_vetor(int v[], int n, const char *nome)
{
    printf("Introduza %d numeros inteiros entre %d e %d (%s):\n",
           n, VAL_MIN, VAL_MAX, nome);
    for (int i = 0; i < n; i++) {
        for (;;) {
            long x;
            printf("  %s[%d]: ", nome, i + 1);
            int r = ler_inteiro(&x);
            if (r < 0)
                return 0;
            if (r == 1 && x >= VAL_MIN && x <= VAL_MAX) {
                v[i] = (int)x;
                break;
            }
            printf("  Valor invalido. Tem de ser um inteiro entre %d e %d.\n",
                   VAL_MIN, VAL_MAX);
        }
    }
    return 1;
}



static void imprimir_vetor(const char *titulo, const int v[], int n)
{
    printf("%s[", titulo);
    for (int i = 0; i < n; i++)
        printf("%s%d", i ? ", " : "", v[i]);
    printf("]\n");
}

static void imprimir_ajuda(void)
{
    printf("\n=== AJUDA ===\n"
           "O programa pede %d inteiros entre %d e %d e guarda-os num vetor.\n"
           "Depois pode escolher no menu:\n"
           "  1  - Coseno (radianos) dos elementos da segunda metade do vetor\n"
           "  2  - Multiplicacao de todos os elementos\n"
           "  3  - Vetor ordenado por ordem decrescente\n"
           "  4  - Valores nas posicoes multiplas de tres (3, 6, 9, 12)\n"
           "  5  - Elemento aleatorio do vetor\n"
           "  6  - Matriz 2x12 (vetor e respetivo quadruplo)\n"
           "  7  - Esta ajuda\n"
           "  8  - Ler novo vetor e calcular o produto interno\n"
           "  9  - MDC de cada dois numeros seguidos do vetor\n"
           "  10 - Matriz 12x12 (vetor x vetor ordenado por ordem crescente)\n"
           "  11 - Determinante da matriz da opcao 10\n"
           "  0  - Sair\n"
           "Uso na linha de comandos: ./programa [--help]\n\n",
           N, VAL_MIN, VAL_MAX);
}

static void imprimir_menu(void)
{
    printf("\n===== MENU =====\n"
           " 1 - Coseno da segunda metade do vetor\n"
           " 2 - Multiplicacao de todos os elementos\n"
           " 3 - Vetor ordenado (decrescente)\n"
           " 4 - Valores em posicoes multiplas de tres\n"
           " 5 - Elemento aleatorio\n"
           " 6 - Matriz 2x12 (vetor e quadruplo)\n"
           " 7 - Ajuda\n"
           " 8 - Produto interno com novo vetor\n"
           " 9 - MDC de elementos consecutivos\n"
           "10 - Matriz 12x12 (vetor x vetor crescente)\n"
           "11 - Determinante da matriz 12x12\n"
           " 0 - Sair\n"
           "Opcao: ");
}



static void opcao_coseno(const int v[])
{
    double c[N];
    int k = cos_segunda_metade(v, N, c);
    printf("Coseno da segunda metade:\n");
    for (int i = 0; i < k; i++)
        printf("  cos(%d) = %.6f\n", v[N - k + i], c[i]);
}

static void opcao_matriz_2xN(const int v[])
{
    int m[2][N];
    matriz_2xN(v, N, m);
    printf("Matriz 2x%d:\n", N);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < N; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}

static void opcao_matriz_produto(const int v[], long long m[N][N])
{
    matriz_produto(v, N, m);
    printf("Matriz %dx%d:\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%6lld", m[i][j]);
        printf("\n");
    }
}

int main(int argc, char *argv[])
{
    int v[N];
    long long mat[N][N];
    int matriz_calculada = 0;

    if (argc > 1 && strcmp(argv[1], "--help") == 0) {
        imprimir_ajuda();
        return 0;
    }

    srand((unsigned)time(NULL));   

    if (!ler_vetor(v, N, "v"))
        return 1;

    for (;;) {
        long op;
        imprimir_menu();
        int r = ler_inteiro(&op);
        if (r < 0)
            break;
        if (r == 0) {
            printf("Opcao invalida.\n");
            continue;
        }

        switch (op) {
        case 1:
            opcao_coseno(v);
            break;
        case 2:
            printf("Produto de todos os elementos: %lld\n", produto_elementos(v, N));
            break;
        case 3: {
            int o[N];
            ordenar_decrescente(v, N, o);
            imprimir_vetor("Vetor decrescente: ", o, N);
            break;
        }
        case 4: {
            int o[N];
            int k = multiplos_de_tres(v, N, o);
            imprimir_vetor("Posicoes multiplas de 3: ", o, k);
            break;
        }
        case 5:
            printf("Elemento aleatorio: %d\n", elemento_aleatorio(v, N));
            break;
        case 6:
            opcao_matriz_2xN(v);
            break;
        case 7:
            imprimir_ajuda();
            break;
        case 8: {
            int w[N];
            if (!ler_vetor(w, N, "w"))
                return 0;
            printf("Produto interno: %lld\n", produto_interno(v, w, N));
            break;
        }
        case 9: {
            int o[N];
            mdc_consecutivos(v, N, o);
            imprimir_vetor("MDC de pares consecutivos: ", o, N - 1);
            break;
        }
        case 10:
            opcao_matriz_produto(v, mat);
            matriz_calculada = 1;
            break;
        case 11:
            if (!matriz_calculada)
                matriz_produto(v, N, mat);
            matriz_calculada = 1;
            printf("Determinante da matriz %dx%d: %.6g\n", N, N, determinante(mat, N));
            break;
        case 0:
            printf("Adeus!\n");
            return 0;
        default:
            printf("Opcao invalida.\n");
        }
    }
    return 0;
}
