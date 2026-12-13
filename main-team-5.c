#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "functions-team-5.h"

#define LINHA_MAX 128

/* Devolve 1 se a linha contem um unico inteiro valido,
   0 caso contrario, e -1 quando nao ha mais entrada. */
static int ler_inteiro(long *valor)
{
    char linha[LINHA_MAX];
    char *fim;
    int c;

    if (fgets(linha, sizeof linha, stdin) == NULL) {
        return -1;
    }

    if (strchr(linha, '\n') == NULL) {
        while ((c = getchar()) != '\n' && c != EOF) {
            /* Descartar o resto da linha demasiado longa. */
        }
        return 0;
    }

    *valor = strtol(linha, &fim, 10);

    if (fim == linha) {
        return 0;
    }

    while (*fim == ' ' || *fim == '\t' ||
           *fim == '\n' || *fim == '\r') {
        fim++;
    }

    return *fim == '\0';
}

static int ler_vetor(int vetor[], int tamanho, const char *nome)
{
    int i;

    printf("Introduza %d numeros inteiros entre %d e %d (%s):\n",
           tamanho, VALOR_MINIMO, VALOR_MAXIMO, nome);

    for (i = 0; i < tamanho; i++) {
        for (;;) {
            long valor;
            int resultado;

            printf("  %s[%d]: ", nome, i + 1);
            resultado = ler_inteiro(&valor);

            if (resultado < 0) {
                return 0;
            }

            if (resultado == 1 &&
                valor >= VALOR_MINIMO &&
                valor <= VALOR_MAXIMO) {

                vetor[i] = (int)valor;
                break;
            }

            printf("  Valor invalido. Tem de ser um inteiro entre %d e %d.\n",
                   VALOR_MINIMO, VALOR_MAXIMO);
        }
    }

    return 1;
}

static void imprimir_vetor(const char *titulo,
                           const int vetor[], int tamanho)
{
    int i;

    printf("%s[", titulo);

    for (i = 0; i < tamanho; i++) {
        printf("%s%d", i == 0 ? "" : ", ", vetor[i]);
    }

    printf("]\n");
}

static void imprimir_menu(void)
{
    printf("\n===== MENU =====\n"
           " 1 - Coseno da segunda metade do vetor\n"
           " 2 - Produto de todos os elementos\n"
           " 3 - Ordenacao por ordem decrescente\n"
           " 4 - Valores em posicoes multiplas de tres\n"
           " 5 - Elemento aleatorio do vetor\n"
           " 6 - Matriz 2x12 (vetor e quadruplo)\n"
           " 7 - Ajuda\n"
           " 8 - Produto interno com um segundo vetor\n"
           " 9 - MDC de elementos consecutivos\n"
           "10 - Matriz 12x12\n"
           "11 - Determinante da matriz 12x12\n"
           " 0 - Sair\n"
           "Opcao: ");
}

int main(int argc, char *argv[])
{
    int vetor[TAMANHO_VETOR];

    if (verificar_argumento_ajuda(argc, argv)) {
        mostrar_ajuda();
        return 0;
    }

    /* Inicializar uma vez por execucao para variar a selecao aleatoria. */
    srand((unsigned)time(NULL));

    if (!ler_vetor(vetor, TAMANHO_VETOR, "v")) {
        return 1;
    }

    for (;;) {
        long opcao;
        int leitura;

        imprimir_menu();
        leitura = ler_inteiro(&opcao);

        if (leitura < 0) {
            break;
        }

        if (leitura == 0) {
            printf("Opcao invalida.\n");
            continue;
        }

        switch (opcao) {

            case 1:
                calcularCos2aMetade(vetor, TAMANHO_VETOR);
                break;

            case 2:
                printf("Produto de todos os elementos: %lld\n",
                       calcular_produto_vetor(vetor, TAMANHO_VETOR));
                break;

            case 3: {
                int ordenado[TAMANHO_VETOR];

                ordenar_vetor_decrescente(
                    vetor, TAMANHO_VETOR, ordenado);

                imprimir_vetor("Vetor decrescente: ",
                               ordenado, TAMANHO_VETOR);
                break;
            }

            case 4: {
                int selecionados[TAMANHO_VETOR];

                int quantidade =
                    obter_valores_posicoes_multiplas_tres(
                        vetor, TAMANHO_VETOR, selecionados);

                imprimir_vetor("Posicoes multiplas de 3: ",
                               selecionados, quantidade);
                break;
            }

            case 5:
                printf("Elemento aleatorio: %d\n",
                       obter_elemento_aleatorio(
                           vetor, TAMANHO_VETOR));
                break;

            case 6: {
                int matriz[2][TAMANHO_VETOR];
                int i, j;

                Matriz2x12(vetor, TAMANHO_VETOR, matriz);

                printf("Matriz 2x%d:\n", TAMANHO_VETOR);

                for (i = 0; i < 2; i++) {
                    for (j = 0; j < TAMANHO_VETOR; j++) {
                        printf("%5d", matriz[i][j]);
                    }
                    printf("\n");
                }
                break;
            }

            case 7:
                mostrar_ajuda();
                break;

            case 8: {
                int segundo_vetor[TAMANHO_VETOR];

                if (!ler_vetor(segundo_vetor,
                               TAMANHO_VETOR, "w")) {
                    return 1;
                }

                printf("Produto interno: %d\n",
                       ProdutoInterno(
                           vetor, segundo_vetor, TAMANHO_VETOR));
                break;
            }

            case 9:
                calcularMDCseguidos(vetor, TAMANHO_VETOR);
                break;

           case 10: {
    int vetorOrdenado[TAMANHO_VETOR];
    double matriz[TAMANHO_VETOR][TAMANHO_VETOR];

    ordenarCrescente(vetor, vetorOrdenado);

    calcularMatrizProduto(
        vetor, vetorOrdenado, matriz
    );

    imprimirMatriz(matriz);
    break;
}

case 11: {
    int vetorOrdenado[TAMANHO_VETOR];
    double matriz[TAMANHO_VETOR][TAMANHO_VETOR];

    ordenarCrescente(vetor, vetorOrdenado);

    calcularMatrizProduto(
        vetor, vetorOrdenado, matriz
    );

    printf("Determinante da matriz: %.6f\n",
           calcularDeterminante(matriz));
    break;
}
            case 0:
                printf("Adeus!\n");
                return 0;

            default:
                printf("Opcao invalida.\n");
        }
    }

    return 0;
}
