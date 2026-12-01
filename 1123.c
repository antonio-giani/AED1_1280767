

/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 25/11/2026
Objetivo    : O código calcula, com Dijkstra, o menor custo de pedágio para 
levar o veículo da cidade onde ele foi consertado até o destino, respeitando a regra de que, ao entrar na rota de serviço, ele precisa seguir por ela.
Dificuldade : Entender como fazer
Uso de IA   : Montou uma animação para entender o decorrer do Dijkstra
-------------------------------------------------------------------------- */

#include <stdio.h>
#define MAXN 255
#define INF 1000000000

int custo[MAXN][MAXN], dist[MAXN], usado[MAXN];

void ligar(int de, int para, int p) {
    if (p < custo[de][para]) custo[de][para] = p;
}

int main(void) {
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4 &&
           (n || m || c || k)) {

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                custo[i][j] = INF;

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            if (u < c && v < c) {
                /* duas cidades da rota: só vale seguir para a próxima */
                if (v == u + 1) ligar(u, v, p);
                else if (u == v + 1) ligar(v, u, p);
            } else if (u < c) {
                ligar(v, u, p);        /* pode entrar na rota, não sair */
            } else if (v < c) {
                ligar(u, v, p);
            } else {
                ligar(u, v, p);        /* fora da rota: mão dupla */
                ligar(v, u, p);
            }
        }

        /* Dijkstra O(N²) a partir da cidade do conserto */
        for (int i = 0; i < n; i++) {
            dist[i] = INF;
            usado[i] = 0;
        }
        dist[k] = 0;

        for (int it = 0; it < n; it++) {
            int u = -1;
            for (int i = 0; i < n; i++)
                if (!usado[i] && (u == -1 || dist[i] < dist[u]))
                    u = i;

            if (dist[u] == INF) break;
            usado[u] = 1;

            for (int w = 0; w < n; w++)
                if (custo[u][w] != INF && dist[u] + custo[u][w] < dist[w])
                    dist[w] = dist[u] + custo[u][w];
        }

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}