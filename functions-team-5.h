#include <functions-team-5.c>

/* Funções do Vasco */

/**
 * @brief Calcula o maior divisor comum (MDC) entre dois números inteiros (apenas necessária para a função calcularMDCseguidos).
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