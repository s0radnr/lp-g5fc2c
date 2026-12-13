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


/* Funcoes da responsabilidade do Lucas */

void ordenar_vetor_decrescente(
    const int vetor[],
    int tamanho,
    int resultado[]
);

int obter_elemento_aleatorio(const int vetor[], int tamanho);


#endif