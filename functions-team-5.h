#ifndef FUNCTIONS_TEAM_5_H
#define FUNCTIONS_TEAM_5_H

/* Constantes do projeto */
#define TAMANHO_VETOR 12
#define VALOR_MINIMO -7
#define VALOR_MAXIMO 22

/* Funcoes do Henrique */

/**
 * @brief Calcula o produto de todos os elementos de um vetor.
 * @param vetor Vetor que contem os valores inteiros.
 * @param tamanho Numero de elementos do vetor.
 * @return Produto de todos os elementos.
 */
long long calcular_produto_vetor(const int vetor[], int tamanho);

/**
 * @brief Obtem os valores que se encontram em posicoes multiplas de tres.
 * @param vetor Vetor original.
 * @param tamanho Numero de elementos do vetor.
 * @param resultado Vetor onde serao guardados os valores selecionados.
 * @return Numero de valores selecionados.
 */
int obter_valores_posicoes_multiplas_tres(
    const int vetor[],
    int tamanho,
    int resultado[]
);

/**
 * @brief Apresenta a informacao de ajuda do programa.
 */
void mostrar_ajuda(void);

/**
 * @brief Verifica se foi fornecida a opcao --help.
 * @param argc Numero de argumentos recebidos.
 * @param argv Lista de argumentos recebidos.
 * @return 1 se a ajuda foi solicitada; 0 caso contrario.
 */
int verificar_argumento_ajuda(int argc, char *argv[]);


/* Funções do Vasco */

/**
 * @brief Calcula o maior divisor comum (MDC) entre dois números inteiros utilizando o algoritmo de Euclides (apenas necessária para a função calcularMDCseguidos).
 * @param a Primeiro número.
 * @param b Segundo número.
 * @return O MDC de a e b.
 */
int MDC2numeros(int a, int b);

/**
 * @brief Calcula o MDC de cada par de elementos consecutivos do vetor.
 * @param V Vetor de inteiros.
 * @param tamanho Tamanho do vetor.
 */
void calcularMDCseguidos(const int V[], int tamanho);

/**
 * @brief Calcula o cosseno de cada elemento da segunda metade do vetor.
 * @param V Vetor de inteiros.
 * @param tamanho Tamanho do vetor.
 */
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

#endif
