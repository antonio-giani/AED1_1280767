/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 08/12/2026
Objetivo    : O código ordena as notas da maior para a menor e conta quantos alunos continuam na mesma posição da fila.
Dificuldade : 
Uso de IA   : Me ajudou a entender e resolver o problema
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>

int decrescente(const void *a, const void *b) {
    return *(const int *)b - *(const int *)a;
}

int main(void) {
    int n;
    scanf("%d", &n);

    while (n--) {
        int m, original[1005], ordenada[1005];
        scanf("%d", &m);

        for (int i = 0; i < m; i++) {
            scanf("%d", &original[i]);
            ordenada[i] = original[i];
        }

        qsort(ordenada, m, sizeof(int), decrescente);

        int iguais = 0;
        for (int i = 0; i < m; i++)
            if (original[i] == ordenada[i])
                iguais++;

        printf("%d\n", iguais);
    }

    return 0;
}