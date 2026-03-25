#ifndef UNTITLED19_LIVRO_H
#define UNTITLED19_LIVRO_H

struct Livro {
    char titulo[30];
    char autor[30];
    int ano;
};

void cadastrarLivro(struct Livro *l);

void imprimirLivro(struct Livro biblioteca[],int total);

void buscarLivro(struct Livro biblioteca[],int total,char comparar[]);



#endif //UNTITLED19_LIVRO_H