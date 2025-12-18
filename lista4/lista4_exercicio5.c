#include "stdio.h"
#include "stdlib.h"


int main(){
    int n;
    int m;

    printf("Digite o tamanho do primeiro vetor: ");
    scanf("%d", &n);

    printf("Digite o tamanho do segundo vetor: ");
    scanf("%d", &m);

    int *vet1 = (int *)malloc(n * sizeof(int));
    int *vet2 = (int *)malloc(m * sizeof(int));
    int *vet3 = (int *)malloc((n + m) * sizeof(int));

    for (int i = 0; i < n; i++){
        printf("Digite o %d elemento do primeiro vetor em ordem crescente: ", i + 1);
        scanf("%d", &vet1[i]);
    }

    for (int i = 0; i < m; i++){
        printf("Digite o %d elemento do segundo vetor em ordem crescente: ", i + 1);
        scanf("%d", &vet2[i]);
    }

    int i = 0;
    int j = 0;
    int k = 0;


    while (i < n && j < m){
        if (vet1[i] < vet2[j]){
            vet3[k++] = vet1[i++];
        }
        else{
            vet3[k++] = vet2[j++];
        }
    }


    while (i < n){
        vet3[k++] = vet1[i++];
    }


    while (j < m){
        vet3[k++] = vet2[j++];
    }

    for (i = 0; i < n + m; i++){
        printf("%d ", *(vet3 + i));
    }
    return 0;
}