/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 22/11/2026
Objetivo    : O código conta quantos movimentos de caneta são necessários
para desenhar todas as linhas do labirinto saindo e voltando ao mesmo ponto, o que dá o dobro do número de linhas distintas.
Dificuldade : Entender 
Uso de IA   : 
-------------------------------------------------------------------------- */



#include <stdio.h>
#include <string.h>

#define MAXV 105

int adj[MAXV][MAXV], visitado[MAXV];

/* devolve quantos nós são alcançados a partir de u */
int dfs(int u) {
    int total = 1;
    visitado[u] = 1;
    for (int w = 0; w < MAXV; w++)
        if (adj[u][w] && !visitado[w])
            total += dfs(w);
    return total;
}

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, v, a;
        scanf("%d", &n);
        scanf("%d %d", &v, &a);

        memset(adj, 0, sizeof adj);
        memset(visitado, 0, sizeof visitado);

        for (int i = 0; i < a; i++) {
            int x, y;
            scanf("%d %d", &x, &y);
            adj[x][y] = adj[y][x] = 1;   /* linhas repetidas viram uma só */
        }

        int nos = dfs(n);
        printf("%d\n", 2 * (nos - 1));
    }

    return 0;
}