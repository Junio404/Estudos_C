#include "stdio.h"
#include "stdlib.h"


int main(){

    char palavra[20];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    char *inicio = palavra;
    char *fim = palavra;

    while(*fim != '\0'){
        fim++;
    }
    fim--;

    while(inicio < fim){
        char temp = *inicio;
        *inicio = *fim;
        *fim = temp;
        inicio++;
        fim--;
    }


    printf("Palavra invertida: %s\n", palavra);


    return 0;
}