#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void histograma(const int * const vetor, const int tamanho);
void imprimirvetor(const int * const, const unsigned int);
void preenchervetor(int * const, const unsigned int, const unsigned int);

int main(int argc, char *argv[]){
    int TAM = atoi(argv[1]);
    int vetor[TAM];
    int *v = vetor;

    preenchervetor(v, TAM, 10);
    histograma(v, TAM);
}

void preenchervetor(int * const vetor, const unsigned int tamanho, const unsigned int amplitude){
    for(int i = 0; i < tamanho; i++){
        *(vetor + i) = rand() % amplitude;
    }
}

void imprimirvetor(const int * const vetor, const unsigned int tamanho){
    for(int i = 0; i < tamanho; i++){
        printf("[%d] \n", *(vetor + i));
    }
}

void histograma(const int * const vetor, const int tamanho){
    int vetor2[10];
    int *v2 = vetor2;
    int maior = 0;

    for(int i = 0; i < 10; i++){
        *(v2 + i) = 0;
    }

    for(int i = 0; i < tamanho; i++){
        *(v2 + *(vetor + i)) += 1;
    }

    for(int i = 0; i < 10; i++){
        if(*(v2 + i) > maior){
            maior = *(v2 + i);
        }
    }

        for(int k = 0; k < 10; k++){
            int quantidade = (*(v2 + k) * 60) / maior;
            for(int j = 0; j < quantidade; j++){
                printf("*");
            }
            printf("\n");  
        }
    
}

