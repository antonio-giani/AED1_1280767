/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 04/12/2026
Objetivo    : O código conta quantas trocas entre vagões vizinhos são necessárias para ordenar o trem, que é o número de inversões da permutação.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    while (n--) {
        int l, v[105];
        scanf("%d", &l);

        for (int i = 0; i < l; i++)
            scanf("%d", &v[i]);

        int trocas = 0;
        for (int i = 0; i < l; i++)
            for (int j = i + 1; j < l; j++)
                if (v[i] > v[j])        /* par fora de ordem */
                    trocas++;

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}