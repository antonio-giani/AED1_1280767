/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 21/11/2026
Objetivo    : encontrar os componentes conexos de cada grafo e imprimir os vértices de cada componente em ordem crescente.
Dificuldade : Entender grafos
Uso de IA   : Me ajudou a entender e resolver o problema usando grafos; reescrita do código
-------------------------------------------------------------------------- */

#include <stdio.h>

/* componentes conexos com união-busca (disjoint set):
   cada vértice aponta para um "pai"; vértices com o mesmo
   representante estão no mesmo componente */
int pai[26];

int raiz(int x) {
    while (pai[x] != x) {
        pai[x] = pai[pai[x]];   /* encurta o caminho */
        x = pai[x];
    }
    return x;
}

void une(int a, int b) {
    int ra = raiz(a), rb = raiz(b);
    if (ra == rb) return;
    /* o menor índice vira representante */
    if (ra < rb) pai[rb] = ra;
    else pai[ra] = rb;
}

int main(void) {
    int testes;
    scanf("%d", &testes);

    for (int t = 1; t <= testes; t++) {
        int nv, na;
        scanf("%d %d", &nv, &na);

        for (int i = 0; i < nv; i++) pai[i] = i;

        while (na--) {
            char x, y;
            scanf(" %c %c", &x, &y);
            une(x - 'a', y - 'a');
        }

        printf("Case #%d:\n", t);
        int qtd = 0;
        /* como o representante é o menor vértice, os componentes
           saem na ordem certa e os vértices já em ordem crescente */
        for (int r = 0; r < nv; r++) {
            if (raiz(r) != r) continue;
            for (int i = r; i < nv; i++)
                if (raiz(i) == r) printf("%c,", 'a' + i);
            putchar('\n');
            qtd++;
        }
        printf("%d connected components\n\n", qtd);
    }

    return 0;
}
