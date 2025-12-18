#include <stdio.h>


int somarVetor(int *vetor, int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += *(vetor + i);
    }
    return soma;
}

int main() {

    int tamanho;
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    int vetor[tamanho];

    for (int i = 0; i < tamanho; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    int soma = somarVetor(vetor, tamanho);
    printf("A soma dos elementos do vetor eh: %d\n", soma);

    return 0;
}