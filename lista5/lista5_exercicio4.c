#include "stdio.h"
#include "stdlib.h"
#include "math.h"


struct estatistica{
    float media;
    float desvio_padrao;
};


typedef struct estatistica Estatistica;

void calcular_estatiticas(float *notas, int n, Estatistica *resultado){
    float soma_media = 0.0;
    for (int i = 0; i < n; i++){
        soma_media += notas[i];
    }
    resultado->media = soma_media / n;

    float soma_desvio_padrao = 0.0;
    for (int i = 0; i < n; i++){
        soma_desvio_padrao += pow(notas[i] - resultado->media, 2);
    }

    resultado->desvio_padrao = sqrt(soma_desvio_padrao / n);
}
int main(){

    int n;
    printf("Digite a quatidade de notas: \n");
    scanf("%d", &n);

    float *notas = (float *)malloc(n * sizeof(float));

    for (int i = 0; i < n; i++){
        printf("Digite a %d nota: \n", i + 1);
        scanf("%f", &notas[i]);
    }

    Estatistica resultado;

    calcular_estatiticas(notas, n, &resultado);

    printf("\nEstatisticas:\n");
    printf("Media: %.2f\n", resultado.media);
    printf("Desvio Padrao: %.2f\n", resultado.desvio_padrao);

    free(notas);
    return 0;
}