/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 08/12/2026
Objetivo    : O código monta uma tabela hash com M endereços, usando a função 
hx = x mod M e tratando colisões por encadeamento exterior, e imprime a lista de chaves de cada endereço.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

int tabela[105][205], tam[105];

int main(void) {
    int n;
    scanf("%d", &n);

    for (int caso = 0; caso < n; caso++) {
        int m, c;
        scanf("%d %d", &m, &c);

        for (int i = 0; i < m; i++)
            tam[i] = 0;

        for (int i = 0; i < c; i++) {
            int x;
            scanf("%d", &x);
            int h = x % m;
            tabela[h][tam[h]++] = x;      /* entra no fim da lista */
        }

        if (caso > 0) printf("\n");       /* linha em branco entre casos */

        for (int i = 0; i < m; i++) {
            printf("%d ->", i);
            for (int j = 0; j < tam[i]; j++)
                printf(" %d ->", tabela[i][j]);
            printf(" \\\n");
        }
    }

    return 0;
}