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

#endif