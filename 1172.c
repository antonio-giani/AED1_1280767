/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 26/11/2026
Objetivo    : O código lê 10 inteiros, troca os nulos e negativos por 1 e imprime o vetor, acessando os elementos só por aritmética de ponteiros.
Dificuldade : 
Uso de IA   : Reescrita do código
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

#define TAM 10

void corrige(int *vet, int n) {
    int k = 0;
    while (k < n) {
        if (*(vet + k) < 1) *(vet + k) = 1;
        k++;
    }
}

int main(void) {
    int *vet = malloc(TAM * sizeof(int));
    int k;

    if (!vet) return 1;

    for (k = 0; k < TAM; k++)
        scanf("%d", vet + k);

    corrige(vet, TAM);

    for (k = 0; k < TAM; k++)
        printf("X[%d] = %d\n", k, *(vet + k));

    free(vet);
    return 0;
}