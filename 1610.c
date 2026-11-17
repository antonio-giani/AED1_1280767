/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 02/11/2026
Objetivo    : O código lê as dependências entre documentos e imprime SIM se houver um loop entre elas e NAO caso contrário.
Dificuldade : Entender qual a semelhança com DFS
Uso de IA   : Me ajudou a entender a semelhança com o DFS
-------------------------------------------------------------------------- */

#include <stdio.h>

#define MAXN 100005
#define MAXM 300005

int cabeca[MAXN], prox[MAXM], destino[MAXM];
int grau[MAXN], fila[MAXN];

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        for (int i = 1; i <= n; i++) {
            cabeca[i] = -1;
            grau[i] = 0;
        }

        for (int i = 0; i < m; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            destino[i] = b;
            prox[i] = cabeca[a];
            cabeca[a] = i;
            grau[b]++;
        }

        int ini = 0, fim = 0;
        for (int i = 1; i <= n; i++)
            if (grau[i] == 0)
                fila[fim++] = i;

        int processados = 0;
        while (ini < fim) {
            int u = fila[ini++];
            processados++;
            for (int e = cabeca[u]; e != -1; e = prox[e]) {
                int w = destino[e];
                grau[w]--;
                if (grau[w] == 0)
                    fila[fim++] = w;
            }
        }

        if (processados < n)
            printf("SIM\n");
        else
            printf("NAO\n");
    }

    return 0;
}