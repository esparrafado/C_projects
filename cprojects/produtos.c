#include<stdio.h>
#include<stdlib.h>

typedef struct {
    char nome[50];
    int code;
    double price;
}produto;

void produto_maior(const unsigned int, const produto * const);

int main(int argc, char *argv[]){
    if(argc != 2){
        puts("parametros incompletos");
        return(1);
    }
    int qtd_produtos = atoi(argv[1]);
    produto *produtos = malloc(qtd_produtos * sizeof(produto));

    for(int i = 0; i < qtd_produtos; i++){
        fgets((produtos + i)->nome, sizeof((produtos + i)->nome), stdin);
        scanf("%i", &(produtos + i)->code);
        scanf("%le", &(produtos + i)->price);
        getchar();
    }

    for(int i = 0; i < qtd_produtos; i++){
        printf("[%p] nome: %s. codigo: %i. preco: %f\n", (produtos + i), (produtos + i)->nome, (produtos + i)->code, (produtos + i)->price);
    }

    produto_maior(qtd_produtos, produtos);

    free(produtos);
}  

void produto_maior(const unsigned int qtd_produtos, const produto * const produtos){
    int maior_preco = 0;

    for(int i = 0; i < qtd_produtos; i++){
        if((produtos + i)->price != (produtos + maior_preco)->price){
            if((produtos + i)->price > (produtos + maior_preco)->price){
                maior_preco = i;
            }
        }
    }

    printf("O produto com maior preco e o %s", (produtos + maior_preco)->nome);
}