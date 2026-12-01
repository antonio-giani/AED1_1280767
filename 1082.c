/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 21/11/2026
Objetivo    : encontrar os componentes conexos de cada grafo com busca em profundidade e imprimir os vértices de cada componente em ordem crescente.
Dificuldade : Entender grafos
Uso de IA   : Me ajudou a entender e resolver o problema usando grafos
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int adj[26][26], comp[26], v;

void dfs(int u, int id) {
    comp[u] = id;
    for (int w = 0; w < v; w++)
        if (adj[u][w] && comp[w] == -1)
            dfs(w, id);
}

int main(void) {
    int n;
    scanf("%d", &n);

    for (int caso = 1; caso <= n; caso++) {
        int e;
        scanf("%d %d", &v, &e);

        memset(adj, 0, sizeof adj);
        memset(comp, -1, sizeof comp);

        for (int i = 0; i < e; i++) {
            char a, b;
            scanf(" %c %c", &a, &b);
            adj[a - 'a'][b - 'a'] = 1;
            adj[b - 'a'][a - 'a'] = 1;     /* grafo não direcionado */
        }

        int total = 0;
        for (int u = 0; u < v; u++)
            if (comp[u] == -1)
                dfs(u, total++);

        printf("Case #%d:\n", caso);
        for (int id = 0; id < total; id++) {
            for (int u = 0; u < v; u++)
                if (comp[u] == id)
                    printf("%c,", u + 'a');
            printf("\n");
        }
        printf("%d connected components\n\n", total);
    }

    return 0;
}