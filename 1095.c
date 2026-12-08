/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1095
Data        : 30/10/2026
Objetivo    : Imprimir a sequência I J, com I começando em 1 e subindo de 3 em 3, e J começando em 60 e descendo de 5 em 5 até 0.
Dificuldade : 
Uso de IA   : Reescrita do código
-------------------------------------------------------------------------- */

#include <stdio.h>

int main(void) {
    int passo = 0;

    /* são 13 linhas: J vai de 60 até 0 descendo de 5 em 5 */
    while (passo <= 12) {
        printf("I=%d J=%d\n", 1 + 3 * passo, 60 - 5 * passo);
        passo++;
    }

    return 0;
}