/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 20/11/2026
Objetivo    : O código reconstrói a árvore a partir dos percursos prefixo e infixo e imprime o percurso posfixo.
Dificuldade : Entender como fazer
Uso de IA   : Me ajudou a entender e resolver o problema
-------------------------------------------------------------------------- */



#include <stdio.h>

char pre[60], in[60], pos[60];
int iPre, iPos;

/* monta o posfixo da subárvore cujo infixo é in[ini..fim] */
void montar(int ini, int fim) {
    if (ini > fim) return;

    char raiz = pre[iPre++];      /* no prefixo, a raiz vem primeiro */

    int meio = ini;
    while (in[meio] != raiz) meio++;

    montar(ini, meio - 1);        /* subárvore esquerda */
    montar(meio + 1, fim);        /* subárvore direita */
    pos[iPos++] = raiz;           /* no posfixo, a raiz vem por último */
}

int main(void) {
    int c;
    scanf("%d", &c);

    while (c--) {
        int n;
        scanf("%d %s %s", &n, pre, in);

        iPre = iPos = 0;
        montar(0, n - 1);
        pos[iPos] = '\0';

        printf("%s\n", pos);
    }

    return 0;
}