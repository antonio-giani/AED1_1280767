/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 01/12/2026
Objetivo    : O código lê vários valores de N até encontrar 0 e, para cada um,
imprime a matriz em que cada posição vale 2 elevado à soma da linha com a coluna, com todos os números alinhados à direita.
Dificuldade : Usar esse while
Uso de IA   : Entendr o codigo, o int
-------------------------------------------------------------------------- */


#include <stdio.h>

int main(void) {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        /* o maior número é o do canto inferior direito: 2^(2(n-1)) */
        int maior = 1 << (2 * (n - 1));

        int t = 0;
        for (int x = maior; x > 0; x /= 10)
            t++;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j > 0) printf(" ");
                printf("%*d", t, 1 << (i + j));
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}