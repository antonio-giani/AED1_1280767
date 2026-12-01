/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 26/11/2026
Objetivo    : O código lê 10 inteiros, troca os nulos e negativos por 1 e imprime o vetor, acessando os elementos só por aritmética de ponteiros.
Uso de IA   : 
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *x = malloc(10 * sizeof(int));
    int *p;

    for (p = x; p < x + 10; p++) {
        scanf("%d", p);
        if (*p <= 0)
            *p = 1;
    }

    for (p = x; p < x + 10; p++)
        printf("X[%d] = %d\n", (int)(p - x), *p);

    free(x);
    return 0;
}