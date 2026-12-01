/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 20/11/2026
Objetivo    : O código monta uma árvore binária de busca para cada caso e imprime os percursos prefixo, infixo e posfixo.
Dificuldade : Entender como fazer
Uso de IA   : Me ajudou a entender e resolver o problema
-------------------------------------------------------------------------- */


#include <stdio.h>

int valor[505], esq[505], dir[505];

void prefixo(int no) {
    if (no == -1) return;
    printf(" %d", valor[no]);
    prefixo(esq[no]);
    prefixo(dir[no]);
}

void infixo(int no) {
    if (no == -1) return;
    infixo(esq[no]);
    printf(" %d", valor[no]);
    infixo(dir[no]);
}

void posfixo(int no) {
    if (no == -1) return;
    posfixo(esq[no]);
    posfixo(dir[no]);
    printf(" %d", valor[no]);
}

int main(void) {
    int c;
    scanf("%d", &c);

    for (int caso = 1; caso <= c; caso++) {
        int n;
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &valor[i]);
            esq[i] = dir[i] = -1;

            if (i > 0) {                  /* desce a partir da raiz (nó 0) */
                int atual = 0;
                while (1) {
                    if (valor[i] < valor[atual]) {
                        if (esq[atual] == -1) { esq[atual] = i; break; }
                        atual = esq[atual];
                    } else {
                        if (dir[atual] == -1) { dir[atual] = i; break; }
                        atual = dir[atual];
                    }
                }
            }
        }

        printf("Case %d:\n", caso);
        printf("Pre.:");
        prefixo(0);
        printf("\nIn..:");
        infixo(0);
        printf("\nPost:");
        posfixo(0);
        printf("\n\n");                   /* linha em branco após cada caso */
    }

    return 0;
}