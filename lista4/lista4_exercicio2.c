#include "stdio.h"
#include "stdlib.h"
#include "string.h"



int main(){

    char palavra[20];
    
    printf("Digite uma palavra: ");
    scanf("%s", palavra);


    char *inicio = palavra;
    char *fim = palavra;

    int tamanho = strlen(palavra);

    while (*fim != '\0') {
        fim++;
    }
    fim--;

    for (int i = 0; i < tamanho; i++) {
        if (*inicio == *fim) {
            inicio++;
            fim--;
            continue;
        }
        else{
            return printf("A palavra nao eh um palindromo");
        }
    }

    printf("A palavra eh um palindromo");



    return 0;
}