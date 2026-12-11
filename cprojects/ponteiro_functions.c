#include<stdio.h>

typedef struct {
    double x;
    double y;
}ponto;

double distancia(ponto, ponto, double (*calcula)(double, double));

int main(){

}

double distancia(ponto p1, ponto p2, double (*calcula)(double, double)){
    double dx = p1.x - p2.x;
    double dy = p1.y - p2.y;

    return calcula(dx, dy);
};

