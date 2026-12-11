#include "functions-team-5.h"

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define TAMANHO_LINHA 128

static int ler_inteiro(long *valor)
{
    char linha[TAMANHO_LINHA];
    char *fim;
    long convertido;

    if (fgets(linha, sizeof linha, stdin) == NULL) {
        return -1;
    }

    if (strchr(linha, '\n') == NULL && !feof(stdin)) {
        int caractere;
        while ((caractere = getchar()) != '\n' && caractere != EOF) {
            /* Limpa o restante de uma linha demasiado longa. */
        }
        return 0;
    }

    errno = 0;
    convertido = strtol(linha, &fim, 10);
    if (fim == linha || errno == ERANGE) {
        return 0;
    }

    while (*fim == ' ' || *fim == '\t' || *fim == '\n' || *fim == '\r') {
        fim++;
    }

    if (*fim != '\0') {
        return 0;
    }

    *valor = convertido;
    return 1;
}

static int ler_vetor(int vetor[], int tamanho, const char *nome)
{
    int i;

    printf("Introduza %d numeros inteiros entre %d e %d para o vetor %s.\n",
           tamanho, VALOR_MINIMO, VALOR_MAXIMO, nome);

    for (i = 0; i < tamanho; i++) {
        for (;;) {
            long valor;
            int estado;

            printf("%s[%d]: ", nome, i + 1);
            estado = ler_inteiro(&valor);

            if (estado == -1) {
                printf("\nEntrada terminada.\n");
                return 0;
            }

            if (estado == 1 && valor >= VALOR_MINIMO && valor <= VALOR_MAXIMO) {
                vetor[i] = (int)valor;
                break;
            }

            printf("Entrada invalida. Introduza um inteiro entre %d e %d.\n",
                   VALOR_MINIMO, VALOR_MAXIMO);
        }
    }

    return 1;
}

static void imprimir_vetor(const char *titulo, const int vetor[], int tamanho)
{
    int i;

    printf("%s[", titulo);
    for (i = 0; i < tamanho; i++) {
        printf("%s%d", i == 0 ? "" : ", ", vetor[i]);
    }
    printf("]\n");
}

static void mostrar_ajuda(void)
{
    printf("\n========== AJUDA ==========\n");
    printf("O programa recebe %d inteiros entre %d e %d.\n",
           TAMANHO_VETOR, VALOR_MINIMO, VALOR_MAXIMO);
    printf("Escolha uma opcao do menu:\n");
    printf(" 1 - Calcular o coseno da segunda metade do vetor\n");
    printf(" 2 - Calcular o produto de todos os elementos\n");
    printf(" 3 - Mostrar o vetor por ordem decrescente\n");
    printf(" 4 - Mostrar valores em posicoes multiplas de tres\n");
    printf(" 5 - Mostrar um elemento aleatorio do vetor\n");
    printf(" 6 - Construir a matriz 2x12 (vetor e quadruplo)\n");
    printf(" 7 - Mostrar esta ajuda\n");
    printf(" 8 - Ler outro vetor e calcular o produto interno\n");
    printf(" 9 - Calcular o MDC de elementos consecutivos\n");
    printf("10 - Construir a matriz 12x12\n");
    printf("11 - Calcular o determinante da matriz 12x12\n");
    printf(" 0 - Terminar o programa\n");
    printf("Tambem pode executar o programa com --help.\n\n");
}

static void mostrar_menu(void)
{
    printf("\n============= MENU =============\n");
    printf(" 1 - Coseno da segunda metade do vetor\n");
    printf(" 2 - Produto de todos os elementos\n");
    printf(" 3 - Vetor ordenado por ordem decrescente\n");
    printf(" 4 - Valores em posicoes multiplas de tres\n");
    printf(" 5 - Elemento aleatorio do vetor\n");
    printf(" 6 - Matriz 2x12 (vetor e quadruplo)\n");
    printf(" 7 - Ajuda\n");
    printf(" 8 - Produto interno com um novo vetor\n");
    printf(" 9 - MDC de elementos consecutivos\n");
    printf("10 - Matriz 12x12\n");
    printf("11 - Determinante da matriz 12x12\n");
    printf(" 0 - Sair\n");
    printf("Opcao: ");
}

static void mostrar_matriz_2x12(const int vetor[])
{
    int matriz[2][TAMANHO_VETOR];
    int linha;
    int coluna;

    construir_matriz_2x12(vetor, matriz);

    printf("\nMatriz 2x12:\n");
    for (linha = 0; linha < 2; linha++) {
        for (coluna = 0; coluna < TAMANHO_VETOR; coluna++) {
            printf("%6d", matriz[linha][coluna]);
        }
        printf("\n");
    }
}

static void mostrar_matriz_12x12(
    long long matriz[TAMANHO_VETOR][TAMANHO_VETOR])
{
    int linha;
    int coluna;

    printf("\nMatriz 12x12:\n");
    for (linha = 0; linha < TAMANHO_VETOR; linha++) {
        for (coluna = 0; coluna < TAMANHO_VETOR; coluna++) {
            printf("%6lld", matriz[linha][coluna]);
        }
        printf("\n");
    }
}

int main(int argc, char *argv[])
{
    int vetor[TAMANHO_VETOR];
    long opcao;
    int estado;

    if (argc == 2 && strcmp(argv[1], "--help") == 0) {
        mostrar_ajuda();
        return EXIT_SUCCESS;
    }

    if (argc > 1) {
        printf("Argumento desconhecido. Utilize: %s --help\n", argv[0]);
        return EXIT_FAILURE;
    }

    /* A combinacao de time e clock reduz a probabilidade de repetir a semente. */
    srand((unsigned int)time(NULL) ^ (unsigned int)clock());

    if (!ler_vetor(vetor, TAMANHO_VETOR, "vetor")) {
        return EXIT_FAILURE;
    }

    do {
        mostrar_menu();
        estado = ler_inteiro(&opcao);

        if (estado == -1) {
            printf("\nEntrada terminada. Programa encerrado.\n");
            break;
        }
        if (estado == 0) {
            printf("Opcao invalida. Introduza um numero inteiro.\n");
            continue;
        }

        switch (opcao) {
        case 1: {
            double resultados[TAMANHO_VETOR / 2];
            int i;
            calcular_coseno_segunda_metade(vetor, TAMANHO_VETOR, resultados);
            printf("Coseno da segunda metade (em radianos):\n");
            for (i = 0; i < TAMANHO_VETOR / 2; i++) {
                printf("cos(%d) = %.6f\n", vetor[TAMANHO_VETOR / 2 + i],
                       resultados[i]);
            }
            break;
        }
        case 2:
            printf("Produto de todos os elementos: %lld\n",
                   calcular_produto_vetor(vetor, TAMANHO_VETOR));
            break;
        case 3: {
            int ordenado[TAMANHO_VETOR];
            ordenar_decrescente(vetor, TAMANHO_VETOR, ordenado);
            imprimir_vetor("Vetor por ordem decrescente: ", ordenado,
                           TAMANHO_VETOR);
            break;
        }
        case 4: {
            int selecionados[TAMANHO_VETOR / 3];
            int quantidade = obter_valores_posicoes_multiplas_tres(
                vetor, TAMANHO_VETOR, selecionados);
            imprimir_vetor("Valores nas posicoes 3, 6, 9 e 12: ",
                           selecionados, quantidade);
            break;
        }
        case 5:
            printf("Elemento aleatorio: %d\n",
                   obter_elemento_aleatorio(vetor, TAMANHO_VETOR));
            break;
        case 6:
            mostrar_matriz_2x12(vetor);
            break;
        case 7:
            mostrar_ajuda();
            break;
        case 8: {
            int segundo_vetor[TAMANHO_VETOR];
            if (!ler_vetor(segundo_vetor, TAMANHO_VETOR, "segundo vetor")) {
                return EXIT_FAILURE;
            }
            printf("Produto interno: %lld\n",
                   calcular_produto_interno(vetor, segundo_vetor,
                                            TAMANHO_VETOR));
            break;
        }
        case 9: {
            int resultados[TAMANHO_VETOR - 1];
            int i;
            calcular_mdc_consecutivos(vetor, TAMANHO_VETOR, resultados);
            printf("MDC dos pares consecutivos:\n");
            for (i = 0; i < TAMANHO_VETOR - 1; i++) {
                printf("MDC(%d, %d) = %d\n", vetor[i], vetor[i + 1],
                       resultados[i]);
            }
            break;
        }
        case 10: {
            int crescente[TAMANHO_VETOR];
            long long matriz[TAMANHO_VETOR][TAMANHO_VETOR];
            ordenar_crescente(vetor, TAMANHO_VETOR, crescente);
            construir_matriz_produto(vetor, crescente, TAMANHO_VETOR, matriz);
            imprimir_vetor("Vetor ordenado por ordem crescente: ", crescente,
                           TAMANHO_VETOR);
            mostrar_matriz_12x12(matriz);
            break;
        }
        case 11: {
            int crescente[TAMANHO_VETOR];
            long long matriz[TAMANHO_VETOR][TAMANHO_VETOR];
            double determinante;
            ordenar_crescente(vetor, TAMANHO_VETOR, crescente);
            construir_matriz_produto(vetor, crescente, TAMANHO_VETOR, matriz);
            determinante = calcular_determinante(matriz, TAMANHO_VETOR);
            printf("Determinante da matriz 12x12: %.6f\n", determinante);
            break;
        }
        case 0:
            printf("Programa terminado.\n");
            break;
        default:
            printf("Opcao inexistente. Escolha uma opcao entre 0 e 11.\n");
        }
    } while (opcao != 0);

    return EXIT_SUCCESS;
}
