/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 23/09/2026
Objetivo    : Leia 100 valores inteiros. Apresente então o maior valor lido e a posição dentre os 100 valores lidos. Resolva usando alocação dinâmica
Dificuldade : Lembrar como faz alocação
Uso de IA   : Me ensinar o que cada parte do malloc faz; reescrita do código
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

#define QTD 100

int main(void) {
    int *valores = calloc(QTD, sizeof *valores);
    int *atual, *pmaior;

    if (!valores) return 1;

    /* lê e já compara no mesmo laço, guardando um ponteiro para o maior */
    pmaior = valores;
    for (atual = valores; atual != valores + QTD; ++atual) {
        scanf("%d", atual);
        if (*atual > *pmaior) pmaior = atual;
    }

    printf("%d\n%ld\n", *pmaior, (long)(pmaior - valores) + 1);

    free(valores);
    return 0;
}