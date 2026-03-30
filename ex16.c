#include <stdio.h>
#include <stdlib.h>

struct No {
    int mat;
    struct No* prox;
};

void inserir(struct No** l, int m) {
    struct No* atual = *l;
    struct No* ant = NULL;
    
    struct No* novo = (struct No*)malloc(sizeof(struct No));
    novo->mat = m;

    while (atual != NULL && atual->mat < m) {
        ant = atual;
        atual = atual->prox;
    }

    if (ant == NULL) {
        novo->prox = *l;
        *l = novo;
    } else {
        novo->prox = atual;
        ant->prox = novo;
    }
}

void remover(struct No** l, int m) {
    struct No* atual = *l;
    struct No* ant = NULL;

    while (atual != NULL && atual->mat != m) {
        ant = atual;
        atual = atual->prox;
    }

    if (atual == NULL) return; 

    if (ant == NULL) {
        *l = atual->prox;
    } else {
        ant->prox = atual->prox;
    }
}

void imprimir(struct No* l) {
    while (l != NULL) {
        printf("%d -> ", l->mat);
        l = l->prox;
    }
    printf("NULL\n");
}

int main() {
    struct No* lista = NULL; 
    int op, m;

    while (1) { 
        printf("1-Inserir | 2-Remover | 3-Imprimir | 0-Sair: ");
        scanf("%d", &op); 

        if (op == 1) {
            printf("Matricula: ");
            scanf("%d", &m);
            inserir(&lista, m);
        }
        if (op == 2) {
            printf("Matricula: ");
            scanf("%d", &m);
            remover(&lista, m);
        }
        if (op == 3) {
            imprimir(lista);
        }
        if (op == 0) {
            break;
        }
    }
    
}