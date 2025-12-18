#include <stdio.h>


void troca_valores(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;

}

int main() {

    int a,b;

    printf("Digite o primeiro numero: ");
    scanf("%d", &a);
    printf("Digite o segundo numero: ");
    scanf("%d", &b);

    troca_valores(&a, &b);

    printf("O primeiro numero eh: %d\n", a);
    printf("O segundo numero eh: %d\n", b);

    return 0;
}