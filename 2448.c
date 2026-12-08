/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 08/12/2026
Objetivo    : O código calcula quanto tempo o carteiro leva para entregar as encomendas na ordem dada
Dificuldade : Entender como usar busca binaria
Uso de IA   : Entender como usar busca binaria
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>

int casas[50005];

int posicao(int n, int x) {
    int ini = 0, fim = n - 1;
    while (ini <= fim) {
        int meio = (ini + fim) / 2;
        if (casas[meio] == x) return meio;
        if (casas[meio] < x) ini = meio + 1;
        else fim = meio - 1;
    }
    return -1;
}

int main(void) {
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%d", &casas[i]);

    long long tempo = 0;
    int atual = 0;                      

    for (int i = 0; i < m; i++) {
        int x;
        scanf("%d", &x);
        int destino = posicao(n, x);
        tempo += abs(destino - atual);
        atual = destino;
    }

    printf("%lld\n", tempo);
    return 0;
}