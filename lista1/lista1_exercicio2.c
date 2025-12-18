#include <stdio.h>

int main()
{
    int i;
    int numero;
    int x;
    int y;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    int vetor[numero];

    for (i = 0; i < numero; i++){
        printf("Digite um numero para inserir no vetor: ");
        scanf("%d", &vetor[i]);
    }

    printf("Vetor: \n");
    for (i = 0; i < numero; i++){
        if (i == numero - 1){
            printf("%d]\n", vetor[i]);
        }
        else if (i == 0){
            printf("[%d, ", vetor[i]);
        }
        else{
            printf("%d, ", vetor[i]);
        }
    }

    printf("Digite um valor x: ");
    scanf("%d", &x);

    for (i = 0; i < numero; i++){
        if (vetor[i] == x){
            printf("Numero %d encontrado", x);
        }

    }

    printf("Digite um valor y: ");
    scanf("%d", &y);

    for (i = 0; i < numero; i++){
        if (vetor[i] == y){
            printf("Numero %d encontrado", y);

        }
        else{
            printf("Numero %d nao encontrado", y);

            for (i = 0; i < numero; i++){
                if (vetor[i] == x){
                    printf("substituindo %d por %d", x, y);
                    vetor[i] = y;
                }
            }
        }
    }

        printf("Vetor novo: \n");
    for (i = 0; i < numero; i++){
        if (i == numero - 1){
            printf("%d]\n", vetor[i]);
        }
        else if (i == 0){
            printf("[%d, ", vetor[i]);
        }
        else{
            printf("%d, ", vetor[i]);
        }
    }

    return 0;
}