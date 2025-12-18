#include <stdio.h>


int Fatorial(int num){

    if (num == 0 || num == 1){
        return 1;
    }

    else{
        return num * Fatorial(num - 1);
    }

}

int main() {

    int num, fatorial;

    printf("Digite um numero: ");
    scanf("%d", &num);


    fatorial = Fatorial(num);

    printf("O fatorial de %d eh: %d\n", num, fatorial);

    return 0;
}