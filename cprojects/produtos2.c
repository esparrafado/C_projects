#include<stdio.h>
#include<stdlib.h>
#include<time.h>

typedef struct {
    int code;
    char name[50];
    double price;
} produto;

int main(int argc, char *argv[]){
    srand(time(NULL));
    if(argc != 2){
        puts("Parametros incompletos");
        return(1);
    }

    int qtd_produtos = atoi(argv[1]);
    produto *produtos = malloc(qtd_produtos * sizeof(produto));

    for(int i = 0; i < qtd_produtos; i++){
        (produtos + i)->code = rand() % 1000000;
        fgets((produtos + i)->name, sizeof((produtos + i)->name), stdin);
        scanf("%lf", &(produtos + i)->price);
        getchar();
    }

    for(int i = 0; i < qtd_produtos; i++){
        printf("[%p] %i %s R$%f",(produtos + i),(produtos + i)->code,(produtos + i)->name,(produtos + i)->price);
    }
}