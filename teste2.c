#include <stdio.h>

int qtd_digitos(int num){
    if(num >=0 && num <= 9){
        return 1;
    }
    return 1 + qtd_digitos(num / 10);
}

int main(){
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);
    printf("Quantidade de digitos: %d", qtd_digitos(num));
    return 0;
}