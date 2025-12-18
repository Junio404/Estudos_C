#include <stdio.h>


void maior_menor(int array[], int tamanho, int *maior, int *menor) {
    *maior = 0;

    for (int i = 0; i < tamanho; i++){
        if (array[i] > *maior){
            *maior = array[i];
        }
    }

    *menor = *maior;

    for (int i = 0; i < tamanho; i++){
        if (array[i] < *menor){
            *menor = array[i];
        }
    }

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

    int maior;
    int menor;

    maior_menor(array, tamanho, &maior, &menor);

    printf("O maior numero eh: %d\n", maior);
    printf("O menor numero eh: %d\n", menor);

    return 0;
}