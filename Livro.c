#include "Livro.h"
#include <stdio.h>
#include <string.h>

void cadastrarLivro(struct Livro *l) {
    printf("Digite o titulo do livro: ");
    scanf("%s", l->titulo);

    printf("Digite o autor: ");
    scanf("%s", l->autor);

    printf("Digite o ano de publicacao: ");
    scanf("%d", &l->ano);

}

void imprimirLivro(struct Livro biblioteca[], int total) {
    if (total == 0) {
        printf("nao existe livros");
        return;
    }
    for (int i = 0; i < total; i++) {
        printf("\n\n");
        printf("Titulo: %s\n", biblioteca[i].titulo);
        printf("Autor: %s\n", biblioteca[i].autor);
        printf("Ano: %d\n", biblioteca[i].ano);
        printf("\n\n");
    }

}

void buscarLivro(struct Livro biblioteca[],int total,char comparar[]) {
    int busca = 0;
    for (int i = 0; i < total; i++) {
        if (strcasecmp(biblioteca[i].titulo, comparar) == 0) {
            printf("Titulo: %s\n", biblioteca[i].titulo);
            printf("Autor: %s\n", biblioteca[i].autor);
            printf("Ano: %d\n", biblioteca[i].ano);
            busca++;
        }else {
            printf("nao encontrado");
        }
    }
}