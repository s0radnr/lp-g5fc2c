#include "../functions-team-5.h"

#include <assert.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    const int vetor[TAMANHO_VETOR] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    const int segundo[TAMANHO_VETOR] = {-6, -5, -4, -3, -2, -1, 0, 1, 2, 3, 4, 5};
    const int esperado_desc[TAMANHO_VETOR] = {12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    int resultado[TAMANHO_VETOR];
    int matriz2[2][TAMANHO_VETOR];
    long long matriz12[TAMANHO_VETOR][TAMANHO_VETOR];
    double cosenos[TAMANHO_VETOR / 2];
    int i;

    assert(calcular_produto_vetor(vetor, TAMANHO_VETOR) == 479001600LL);

    ordenar_decrescente(vetor, TAMANHO_VETOR, resultado);
    for (i = 0; i < TAMANHO_VETOR; i++) {
        assert(resultado[i] == esperado_desc[i]);
    }

    assert(obter_valores_posicoes_multiplas_tres(vetor, TAMANHO_VETOR,
                                                 resultado) == 4);
    assert(resultado[0] == 3 && resultado[1] == 6 &&
           resultado[2] == 9 && resultado[3] == 12);

    construir_matriz_2x12(vetor, matriz2);
    for (i = 0; i < TAMANHO_VETOR; i++) {
        assert(matriz2[0][i] == vetor[i]);
        assert(matriz2[1][i] == 4 * vetor[i]);
    }

    assert(calcular_produto_interno(vetor, segundo, TAMANHO_VETOR) == 104LL);

    {
        const int pares[] = {12, 18, 0, -6};
        int resultados[3];
        calcular_mdc_consecutivos(pares, 4, resultados);
        assert(resultados[0] == 6 && resultados[1] == 18 &&
               resultados[2] == 6);
    }

    ordenar_crescente(esperado_desc, TAMANHO_VETOR, resultado);
    for (i = 0; i < TAMANHO_VETOR; i++) {
        assert(resultado[i] == vetor[i]);
    }

    construir_matriz_produto(vetor, resultado, TAMANHO_VETOR, matriz12);
    for (i = 0; i < TAMANHO_VETOR; i++) {
        assert(matriz12[i][0] == (long long)vetor[i] * 1);
        assert(matriz12[i][11] == (long long)vetor[i] * 12);
    }
    assert(fabs(calcular_determinante(matriz12, TAMANHO_VETOR)) < 1e-9);

    calcular_coseno_segunda_metade(vetor, TAMANHO_VETOR, cosenos);
    for (i = 0; i < TAMANHO_VETOR / 2; i++) {
        assert(fabs(cosenos[i] - cos((double)vetor[i + TAMANHO_VETOR / 2])) < 1e-12);
    }

    puts("Todos os testes das funcoes passaram.");
    return 0;
}
