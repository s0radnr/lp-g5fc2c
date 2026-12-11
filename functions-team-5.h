#ifndef FUNCTIONS_TEAM_5_H
#define FUNCTIONS_TEAM_5_H

#define TAMANHO_VETOR 12
#define VALOR_MINIMO (-7)
#define VALOR_MAXIMO 22

/* Identificador exigido pelo enunciado: lpG5FC2Clp */

/* Funcionalidades minimas */
void calcular_coseno_segunda_metade(const int vetor[], int tamanho,
                                    double resultados[]);
long long calcular_produto_vetor(const int vetor[], int tamanho);
void ordenar_decrescente(const int vetor[], int tamanho, int resultado[]);
int obter_valores_posicoes_multiplas_tres(const int vetor[], int tamanho,
                                           int resultado[]);
int obter_elemento_aleatorio(const int vetor[], int tamanho);
void construir_matriz_2x12(const int vetor[], int matriz[2][TAMANHO_VETOR]);

/* Funcionalidades da versao mais elaborada */
long long calcular_produto_interno(const int vetor_a[], const int vetor_b[],
                                   int tamanho);
int calcular_mdc(int a, int b);
void calcular_mdc_consecutivos(const int vetor[], int tamanho, int resultados[]);
void ordenar_crescente(const int vetor[], int tamanho, int resultado[]);
void construir_matriz_produto(const int vetor[], const int vetor_ordenado[],
                              int tamanho,
                              long long matriz[TAMANHO_VETOR][TAMANHO_VETOR]);
double calcular_determinante(long long matriz[TAMANHO_VETOR][TAMANHO_VETOR],
                             int tamanho);

#endif
