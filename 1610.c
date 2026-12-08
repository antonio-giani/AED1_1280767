/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 02/11/2026
Objetivo    : O código lê as dependências entre documentos e imprime SIM se houver um loop entre elas e NAO caso contrário.
Dificuldade : Entender qual a semelhança com DFS
Uso de IA   : Me ajudou a entender a semelhança com o DFS; reescrita do código
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

/* cores da busca em profundidade */
#define BRANCO 0   /* ainda não visitado        */
#define CINZA  1   /* está na pilha da busca    */
#define PRETO  2   /* busca terminou nele       */

/* existe ciclo se a DFS encontrar uma aresta para um vértice CINZA.
   a DFS é iterativa para não estourar a pilha com grafos grandes */
int tem_ciclo(int n, int *inicio, int *vizinhos) {
    int *cor = calloc(n + 1, sizeof(int));
    int *pilha = malloc((n + 1) * sizeof(int));
    int *pos = malloc((n + 1) * sizeof(int)); /* próximo vizinho a olhar */
    int achou = 0;

    for (int s = 1; s <= n && !achou; s++) {
        if (cor[s] != BRANCO) continue;

        int topo = 0;
        pilha[topo++] = s;
        cor[s] = CINZA;
        pos[s] = inicio[s];

        while (topo > 0 && !achou) {
            int u = pilha[topo - 1];
            if (pos[u] == inicio[u + 1]) {   /* acabaram os vizinhos */
                cor[u] = PRETO;
                topo--;
                continue;
            }
            int w = vizinhos[pos[u]++];
            if (cor[w] == CINZA) {
                achou = 1;
            } else if (cor[w] == BRANCO) {
                cor[w] = CINZA;
                pos[w] = inicio[w];
                pilha[topo++] = w;
            }
        }
    }

    free(cor);
    free(pilha);
    free(pos);
    return achou;
}

int main(void) {
    int casos;
    scanf("%d", &casos);

    while (casos-- > 0) {
        int n, m;
        scanf("%d %d", &n, &m);

        int *de = malloc((m + 1) * sizeof(int));
        int *para = malloc((m + 1) * sizeof(int));
        int *inicio = calloc(n + 2, sizeof(int));
        int *vizinhos = malloc((m + 1) * sizeof(int));

        /* conta quantas arestas saem de cada vértice */
        for (int i = 0; i < m; i++) {
            scanf("%d %d", &de[i], &para[i]);
            inicio[de[i] + 1]++;
        }
        /* soma acumulada: vizinhos de u ficam em [inicio[u], inicio[u+1]) */
        for (int u = 1; u <= n + 1; u++)
            inicio[u] += inicio[u - 1];

        int *livre = malloc((n + 2) * sizeof(int));
        for (int u = 0; u <= n + 1; u++) livre[u] = inicio[u];
        for (int i = 0; i < m; i++)
            vizinhos[livre[de[i]]++] = para[i];

        puts(tem_ciclo(n, inicio, vizinhos) ? "SIM" : "NAO");

        free(de); free(para); free(inicio); free(vizinhos); free(livre);
    }

    return 0;
}
