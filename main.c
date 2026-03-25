#include <stdio.h>
#include "Livro.h"


int main(void) {
    struct Livro biblioteca[100];
    int tamanho= 0;
    int opcao;
    char titulobusc[100];

    do {
        printf("\n\n");
        printf("1 - cadastrar livro \n");
        printf("2 - listar livros \n");
        printf("3 - buscar por titulo \n");
        printf("0 - sair \n");
        printf("Opcao: \n");
        scanf("%d",&opcao);

        switch (opcao) {
            case 1:
                //verifica se tem espaço para cadastrar um novo livro
                if (tamanho < 100) {
                    //aqui ele passa a posição atual do vetor para ser preenchida
                    cadastrarLivro(&biblioteca[tamanho]);
                    tamanho++;//aqui acresenta a qtnd de livros

                    //caso nao tenha ele ira imprimir
                }else {
                    printf("biblioteca lotada");
                }
                break;

            case 2:
                imprimirLivro(biblioteca, tamanho);
                break;

            case 3:
                printf("Digite o titulo para busca: ");
                scanf(" %[^\n]", titulobusc);
                //chama a função buscarLivros passando o vetor o total e o nome que foi digitado
                buscarLivro(biblioteca, tamanho, titulobusc);
                break;

            case 0:
                printf("tchau tchau");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);
}