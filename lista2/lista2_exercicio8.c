#include <stdio.h>


int Fibonacci(int num){
    if (num == 0){
        return 0;
    }
    else if (num == 1){
        return 1;
    }
    else{

        return Fibonacci(num - 1) + Fibonacci(num - 2);
    }
}

int main() {

    int num, resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = Fibonacci(num);

    printf("O fibonacci de %d eh: %d\n", num, resultado);


    return 0;
}