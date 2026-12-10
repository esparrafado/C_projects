#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void histograma(const int * const vetor, const int tamanho, const int classes);
void imprimirvetor(const int * const, const unsigned int);
void preenchervetor(int * const, const unsigned int, int (*fg)(void));

int soma12(void);

int main(int argc, char *argv[]){

    if(argc != 2){
        printf("Formato: %s <tamanho>\n", argv[0]);
        return 1;
    }

    int TAM = atoi(argv[1]);
    if(TAM <= 0) return 1;

    int vetor[TAM];
    int *v = vetor;

    srand(time(NULL));

    preenchervetor(v, TAM, soma12);

    histograma(v, TAM, 10);

    return 0;
}

int soma12(void){
    double s = 0.0;

    for(int k = 0; k < 12; k++)
        s += rand() / (RAND_MAX + 1.0);

    return (int)(s / 12.0 * RAND_MAX);
}

void preenchervetor(int * const vetor, const unsigned int tamanho, int (*fg)(void)){
    for(int i = 0; i < tamanho; i++){
        *(vetor + i) = fg();
    }
}

void imprimirvetor(const int * const vetor, const unsigned int tamanho){
    for(int i = 0; i < tamanho; i++){
        printf("[%d]\n", *(vetor + i));
    }
}

void histograma(const int * const vetor, const int tamanho, const int classes){
    int vetor2[classes];
    int maior = 0;

    int minimo = vetor[0];
    int maximo = vetor[0];

    for(int i = 0; i < tamanho; i++){
        if(vetor[i] < minimo) minimo = vetor[i];
        if(vetor[i] > maximo) maximo = vetor[i];
    }

    for(int i = 0; i < classes; i++){
        vetor2[i] = 0;
    }

    long long amplitude = (long long)maximo - minimo + 1;

    for(int i = 0; i < tamanho; i++){
        long long diferenca = (long long)vetor[i] - minimo;

        int indice = (int)(diferenca * classes / amplitude);

        if(indice >= classes) indice = classes - 1;

        vetor2[indice]++;
    }

    for(int i = 0; i < classes; i++){
        if(vetor2[i] > maior){
            maior = vetor2[i];
        }
    }

    for(int i = 0; i < classes; i++){
        int quantidade = (int)((long long)vetor2[i] * 60 / maior);

        printf("[%lld, %lld) | ",
            (long long)minimo + (long long)i * amplitude / classes,
            (long long)minimo + (long long)(i + 1) * amplitude / classes);

        for(int j = 0; j < quantidade; j++){
            printf("*");
        }

        printf("\n");
    }
}