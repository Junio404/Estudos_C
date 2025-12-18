#include <stdio.h>


int verificar_paridade(int num){
    if (num % 2 == 0){
        return 1;
    }
    return 0;
}

int main() {

    int num, resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = verificar_paridade(num);

    if (resultado == 1){
        printf("O numero %d eh par", num);
    }
    else{
        printf("O numero %d eh impar", num);
    }

    return 0;
}