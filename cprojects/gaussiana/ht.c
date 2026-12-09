#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void histograma(const int * const vetor, const int tamanho, const int classes);
void imprimirvetor(const int * const, const unsigned int);
void preenchervetor(int * const, const unsigned int, const unsigned int);

int main(int argc, char *argv[]){
    int TAM = atoi(argv[1]);
    int vetor[TAM];
    int *v = vetor;

    preenchervetor(v, TAM, 10);
    histograma(v, TAM, 10);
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

void histograma(const int * const vetor, const int tamanho, const int classes){
    int vetor2[classes];
    int maior = 0;

    int minimo = vetor[0];
    int maximo = vetor[0];

    // Encontrar mínimo e máximo
    for(int i = 0; i < tamanho; i++){
        if(vetor[i] < minimo) minimo = vetor[i];
        if(vetor[i] > maximo) maximo = vetor[i];
    }

    // Inicializar frequências
    for(int i = 0; i < classes; i++){
        vetor2[i] = 0;
    }

    // Contar valores nas classes
    for(int i = 0; i < tamanho; i++){
        int indice = (vetor[i] - minimo) * classes / (maximo - minimo + 1);

        if(indice >= classes) indice = classes - 1;

        vetor2[indice]++;
    }

    // Encontrar maior frequência
    for(int i = 0; i < classes; i++){
        if(vetor2[i] > maior){
            maior = vetor2[i];
        }
    }

    // Imprimir histograma
    for(int i = 0; i < classes; i++){
        int quantidade = (vetor2[i] * 60) / maior;

        printf("[%d, %d) | ", 
            minimo + i * (maximo - minimo + 1) / classes,
            minimo + (i + 1) * (maximo - minimo + 1) / classes);

        for(int j = 0; j < quantidade; j++){
            printf("*");
        }

        printf("\n");
    }
}

