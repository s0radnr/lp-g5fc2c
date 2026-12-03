#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "functions-team-5.h"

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
           n, VALOR_MINIMO, VALOR_MAXIMO, nome);
    for (int i = 0; i < n; i++) {
        for (;;) {
            long x;
            printf("  %s[%d]: ", nome, i + 1);
            int r = ler_inteiro(&x);
            if (r < 0)
                return 0;
            if (r == 1 && x >= VALOR_MINIMO && x <= VALOR_MAXIMO) {
                v[i] = (int)x;
                break;
            }
            printf("  Valor invalido. Tem de ser um inteiro entre %d e %d.\n",
                   VALOR_MINIMO, VALOR_MAXIMO);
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
           "  7  - mostrar_ajuda()
           "  8  - Ler novo vetor e calcular o produto interno\n"
           "  9  - MDC de cada dois numeros seguidos do vetor\n"
           "  10 - Matriz 12x12 (vetor x vetor ordenado por ordem crescente)\n"
           "  11 - Determinante da matriz da opcao 10\n"
           "  0  - Sair\n"
           "Uso na linha de comandos: ./programa [--help]\n\n",
          TAMANHO_VETOR, VALOR_MINIMO, VALOR_MAXIMO);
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
           " 7 - mostrar_ajuda()
           " 8 - Produto interno com novo vetor\n"
           " 9 - MDC de elementos consecutivos\n"
           "10 - Matriz 12x12 (vetor x vetor crescente)\n"
           "11 - Determinante da matriz 12x12\n"
           " 0 - Sair\n"
           "Opcao: ");
}



static void opcao_coseno(const int v[])
{
    double c[TAMANHO_VETOR];
    int k = cos_segunda_metade(v, TAMANHO_VETOR, c);
    printf("Coseno da segunda metade:\n");
    for (int i = 0; i < k; i++)
        printf("  cos(%d) = %.6f\n", v[TAMANHO_VETOR - k + i], c[i]);
}

static void opcao_matriz_2xTAMANHO_VETOR(const int v[])
{
    int m[2][TAMANHO_VETOR];
    matriz_2xN(v, TAMANHO_VETOR, m);
    printf("Matriz 2x%d:\n", TAMANHO_VETOR);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < TAMANHO_VETOR; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}

static void opcao_matriz_produto(const int v[], long long m[TAMANHO_VETOR][TAMANHO_VETOR])
{
    matriz_produto(v, TAMANHO_VETOR, m);
    printf("Matriz %dx%d:\n", TAMANHO_VETOR, TAMANHO_VETOR);
    for (int i = 0; i < TAMANHO_VETOR; i++) {
        for (int j = 0; j < TAMANHO_VETOR; j++)
            printf("%6lld", m[i][j]);
        printf("\n");
    }
}

int main(int argc, char *argv[])
{
    int v[TAMANHO_VETOR];
    long long mat[TAMANHO_VETOR][TAMANHO_VETOR];
    int matriz_calculada = 0;

    if (argc > 1 && strcmp(argv[1], "--help") == 0) {
        imprimir_ajuda();
        return 0;
    }

    srand((unsigned)time(NULL));   

    if (!ler_vetor(v, TAMANHO_VETOR, "v"))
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
            printf("Produto de todos os elementos: %lld\n", calcular_produto_vetor(v, TAMANHO_VETOR));
            break;
        case 3: {
            int o[TAMANHO_VETOR];
            ordenar_decrescente(v, TAMANHO_VETOR, o);
            imprimir_vetor("Vetor decrescente: ", o, TAMANHO_VETOR);
            break;
        }
        case 4: {
            int o[TAMANHO_VETOR];
            int k = obter_valores_posicoes_multiplas_tres(v, TAMANHO_VETOR, o);
            imprimir_vetor("Posicoes multiplas de 3: ", o, k);
            break;
        }
        case 5:
            printf("Elemento aleatorio: %d\n", elemento_aleatorio(v, TAMANHO_VETOR));
            break;
        case 6:
            opcao_matriz_2xTAMANHO_VETOR(v);
            break;
        case 7:
            imprimir_ajuda();
            break;
        case 8: {
            int w[TAMANHO_VETOR];
            if (!ler_vetor(w, TAMANHO_VETOR, "w"))
                return 0;
            printf("Produto interno: %lld\n", produto_interno(v, w, TAMANHO_VETOR));
            break;
        }
        case 9: {
            int o[TAMANHO_VETOR];
            mdc_consecutivos(v, TAMANHO_VETOR, o);
            imprimir_vetor("MDC de pares consecutivos: ", o, TAMANHO_VETOR - 1);
            break;
        }
        case 10:
            opcao_matriz_produto(v, mat);
            matriz_calculada = 1;
            break;
        case 11:
            if (!matriz_calculada)
                matriz_produto(v, TAMANHO_VETOR, mat);
            matriz_calculada = 1;
            printf("Determinante da matriz %dx%d: %.6g\n", TAMANHO_VETOR, TAMANHO_VETOR, determinante(mat, TAMANHO_VETOR));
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
