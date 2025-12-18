#include "stdio.h"
#include "stdlib.h"


int main(){
    int n;

    printf("Digite o tamanho do vetor:\n");
    scanf("%d", &n);

    int *vetor = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++){
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    int espaco_livre = 1;

    for (int i = 1; i < n; i++){
            if (vetor[i] != vetor[i-1]){
                vetor[espaco_livre] = vetor[i];
                espaco_livre++;
            }    

    }

    printf("\nVetor sem elementos duplicados de tamanho %d:\n", espaco_livre);
    for (int i = 0; i < espaco_livre; i++){
        printf("%d ", vetor[i]);
    }


    



    return 0;
}