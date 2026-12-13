#ifndef FUNCTIONS_TEAM_5_H
#define FUNCTIONS_TEAM_5_H

/* Constantes definidas na proposta de trabalho */
#define TAMANHO_VETOR 12
#define VALOR_MINIMO (-7)
#define VALOR_MAXIMO 22


/* Funcoes da responsabilidade do Henrique */

long long calcular_produto_vetor(const int vetor[], int tamanho);

int obter_valores_posicoes_multiplas_tres(
    const int vetor[],
    int tamanho,
    int resultado[]
);

void mostrar_ajuda(void);

int verificar_argumento_ajuda(int argc, char *argv[]);


/* Funcoes da responsabilidade do Vasco */

int MDC2numeros(int a, int b);

void calcularMDCseguidos(const int V[], int tamanho);

void calcularCos2aMetade(const int V[], int tamanho);


/*F.Afonso  */
/**
 * @brief Constroi uma matriz 2x12 com o vetor original e o seu quadruplo.
 * @param vetor Vetor original.
 * @param tamanho Numero de elementos do vetor.
 * @param matriz Matriz de saida: linha 0 = vetor original, linha 1 = quadruplo.
 */
void Matriz2x12(const int vetor[], int tamanho, int matriz[][TAMANHO_VETOR]);

/**
 * @brief Calcula o produto interno de dois vetores.
 * @param v1 Primeiro vetor.
 * @param v2 Segundo vetor.
 * @param tamanho Numero de elementos dos vetores.
 * @return Soma dos produtos dos elementos nas mesmas posicoes.
 */
int ProdutoInterno(const int v1[], const int v2[], int tamanho);

/* Funcoes da responsabilidade do Lucas */

void ordenar_vetor_decrescente(
    const int vetor[],
    int tamanho,
    int resultado[]
);

int obter_elemento_aleatorio(const int vetor[], int tamanho);

/* Funcoes da responsabilidade do Diogo */

void ordenarCrescente(const int origem[], int destino[]);

void calcularMatrizProduto(
    const int vetorInicial[],
    const int vetorOrdenado[],
    double matriz[TAMANHO_VETOR][TAMANHO_VETOR]
);

void imprimirMatriz(
    double matriz[TAMANHO_VETOR][TAMANHO_VETOR]
);

double calcularDeterminante(
    double matriz[TAMANHO_VETOR][TAMANHO_VETOR]
);
#endif
