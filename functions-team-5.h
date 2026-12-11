#ifndef FUNCTIONS_TEAM_5_H
#define FUNCTIONS_TEAM_5_H

/* Constantes definidas na proposta de trabalho. */
#define TAMANHO_VETOR 12
#define VALOR_MINIMO (-7)
#define VALOR_MAXIMO 22

/* Funcoes da responsabilidade do Henrique. */

/**
 * @brief Calcula o produto de todos os elementos de um vetor.
 * @param vetor Vetor que contem os valores inteiros.
 * @param tamanho Numero de elementos do vetor.
 * @return Produto dos elementos; 0 para argumentos invalidos.
 */
long long calcular_produto_vetor(const int vetor[], int tamanho);

/**
 * @brief Obtem os valores nas posicoes multiplas de tres.
 * @param vetor Vetor original.
 * @param tamanho Numero de elementos do vetor.
 * @param resultado Vetor onde sao guardados os valores selecionados.
 * @return Numero de valores selecionados (posicoes 3, 6, 9, 12, ...).
 */
int obter_valores_posicoes_multiplas_tres(
    const int vetor[],
    int tamanho,
    int resultado[]
);

/**
 * @brief Apresenta a ajuda do programa e a descricao das opcoes do menu.
 */
void mostrar_ajuda(void);

/**
 * @brief Verifica se foi fornecida a opcao de linha de comandos --help.
 * @param argc Numero de argumentos recebidos.
 * @param argv Lista de argumentos recebidos.
 * @return 1 se --help foi fornecido; 0 caso contrario.
 */
int verificar_argumento_ajuda(int argc, char *argv[]);

#endif
