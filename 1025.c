/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 08/12/2026
Objetivo    :O código descobre, para cada consulta, a primeira posição em que o número apareceria depois de ordenar os mármores, ou informa que ele não está presente.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <string.h>

#define MAXV 10000

int cont[MAXV + 2], menores[MAXV + 2];

int main(void) {
    int n, q, caso = 0;

    while (scanf("%d %d", &n, &q) == 2 && (n || q)) {
        memset(cont, 0, sizeof cont);

        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            cont[x]++;
        }

        /* menores[x] = quantos mármores têm número menor que x */
        menores[0] = 0;
        for (int x = 1; x <= MAXV + 1; x++)
            menores[x] = menores[x - 1] + cont[x - 1];

        printf("CASE# %d:\n", ++caso);

        for (int i = 0; i < q; i++) {
            int x;
            scanf("%d", &x);
            if (x >= 0 && x <= MAXV && cont[x] > 0)
                printf("%d found at %d\n", x, menores[x] + 1);
            else
                printf("%d not found\n", x);
        }
    }

    return 0;
}