#include "stdio.h"
#include "stdlib.h"
#define N 5

int main(){

    float vetor1[N];
    float vetor2[N];



    for (int i = 0; i < N; i++) {
        printf("Digite um numero para o vetor1: ");
        scanf("%f", &vetor1[i]);
    }

    for (int i = 0; i < N; i++) {
        printf("Digite um numero para o vetor2: ");
        scanf("%f", &vetor2[i]);
    }

    float *p1 = &vetor1[0];
    float *p2 = &vetor2[0];

    float produto_escalar = 0.0;

    for (int i = 0; i < N; i++) {
        produto_escalar += (*p1) * (*p2);
        p1++;
        p2++;
    }

    printf("Produto escalar: %f\n", produto_escalar);



    return 0;
}