#include <stdio.h>


int main(){

    int i, j, k, n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    int vet1[n], vet2[n], vet3[n+n];


    for (i = 0; i < n; i++){
        printf("Digite um numero para inserir no vetor1 em ordem crescente: ");
        scanf("%d", &vet1[i]);
    }

    for (i = 0; i < n; i++){
        printf("Digite um numero para inserir no vetor2 em ordem crescente: ");
        scanf("%d", &vet2[i]);
    }

    


    i = 0; 
    j = 0; 
    k = 0;

    while (i < n && j < n) {
        if (vet1[i] < vet2[j]) {
            vet3[k++] = vet1[i++];
        } else {
            vet3[k++] = vet2[j++];
        }
    }

    while (i < n) {
        vet3[k++] = vet1[i++];
    }

    
    while (j < n) {
        vet3[k++] = vet2[j++];
    }

    for (i = 0; i < n+n; i++){
        printf("%d, ", vet3[i]);
    }




    return 0;
}