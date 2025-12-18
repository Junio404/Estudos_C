#include <stdio.h>


int soma_numero(int num){
   if (num >= 0 && num <= 9){
       return num;
   }

   else{
       return num % 10 + soma_numero(num / 10);
   }
}

int main() {

    int num, resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = soma_numero(num);

    printf("A soma dos digitos eh: %d\n", resultado);


    return 0;
}