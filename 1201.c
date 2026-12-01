/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Antonio Callegher Gandini Giani
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 25/11/2026
Objetivo    : O código implementa uma árvore binária de busca de inteiros com inserção, remoção, busca e os três percursos.
Dificuldade : 
Uso de IA   : Juntar os 3 
-------------------------------------------------------------------------- */




#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No *esq, *dir;
} No;

int primeiro;

No *inserir(No *raiz, int v) {
    if (raiz == NULL) {
        No *novo = malloc(sizeof(No));
        novo->valor = v;
        novo->esq = novo->dir = NULL;
        return novo;
    }
    if (v < raiz->valor)
        raiz->esq = inserir(raiz->esq, v);
    else
        raiz->dir = inserir(raiz->dir, v);
    return raiz;
}

No *remover(No *raiz, int v) {
    if (raiz == NULL) return NULL;          /* não existe: nada a fazer */

    if (v < raiz->valor) {
        raiz->esq = remover(raiz->esq, v);
    } else if (v > raiz->valor) {
        raiz->dir = remover(raiz->dir, v);
    } else if (raiz->esq != NULL && raiz->dir != NULL) {
        /* dois filhos: o antecessor (maior da esquerda) toma o lugar */
        No *ant = raiz->esq;
        while (ant->dir != NULL) ant = ant->dir;
        raiz->valor = ant->valor;
        raiz->esq = remover(raiz->esq, ant->valor);
    } else {
        /* zero ou um filho: o filho sobe */
        No *filho = (raiz->esq != NULL) ? raiz->esq : raiz->dir;
        free(raiz);
        return filho;
    }
    return raiz;
}

int existe(No *raiz, int v) {
    while (raiz != NULL) {
        if (v == raiz->valor) return 1;
        raiz = (v < raiz->valor) ? raiz->esq : raiz->dir;
    }
    return 0;
}

void imprimir(int v) {
    if (!primeiro) printf(" ");   /* espaço só entre elementos */
    printf("%d", v);
    primeiro = 0;
}

void infixa(No *raiz) {
    if (raiz == NULL) return;
    infixa(raiz->esq);
    imprimir(raiz->valor);
    infixa(raiz->dir);
}

void prefixa(No *raiz) {
    if (raiz == NULL) return;
    imprimir(raiz->valor);
    prefixa(raiz->esq);
    prefixa(raiz->dir);
}

void posfixa(No *raiz) {
    if (raiz == NULL) return;
    posfixa(raiz->esq);
    posfixa(raiz->dir);
    imprimir(raiz->valor);
}

int main(void) {
    No *raiz = NULL;
    char cmd[20];
    int x;

    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &x);
            raiz = inserir(raiz, x);
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &x);
            raiz = remover(raiz, x);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &x);
            if (existe(raiz, x))
                printf("%d existe\n", x);
            else
                printf("%d nao existe\n", x);
        } else {
            primeiro = 1;
            if (strcmp(cmd, "INFIXA") == 0)
                infixa(raiz);
            else if (strcmp(cmd, "PREFIXA") == 0)
                prefixa(raiz);
            else
                posfixa(raiz);
            printf("\n");
        }
    }

    return 0;
}