/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 04/12/2026
Objetivo    : O código conta quantos diamantes "<>" podem ser extraídos de cada linha, ignorando a areia.
Dificuldade : 
Uso de IA   : Montou uma animação para entender
-------------------------------------------------------------------------- */

#include <stdio.h>

int main(void) {
    int n;
    char linha[1105];

    scanf("%d", &n);
    fgets(linha, sizeof linha, stdin);   /* descarta o resto da linha do N */

    while (n--) {
        if (fgets(linha, sizeof linha, stdin) == NULL) break;

        int abertos = 0, diamantes = 0;

        for (int i = 0; linha[i] != '\0'; i++) {
            if (linha[i] == '<') {
                abertos++;
            } else if (linha[i] == '>' && abertos > 0) {
                abertos--;
                diamantes++;
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}