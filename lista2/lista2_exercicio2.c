#include <stdio.h>


int verificar_maior(int tamanho, int arr[]){
    int maior = 0;

    for (int i = 0; i < tamanho; i++){
        if (arr[i] > maior){
            maior = arr[i];
        }
    }

    return maior;
}

int main() {

    int tamanho;
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    int array[tamanho];

    for (int i = 0; i < tamanho; i++){
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &array[i]);
    }

    int maior = verificar_maior(tamanho, array);

    printf("O maior numero eh: %d", maior);
    return 0;
}