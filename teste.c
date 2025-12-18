#include <stdio.h>

// Função recursiva simples
int inverterRec(int num, int invertido) {
    if (num == 0)
        return invertido;

    return inverterRec(num / 10, invertido * 10 + (num % 10));
}

int inverter(int num) {
    return inverterRec(num, 0);
}

int main() {
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    printf("Numero invertido: %d\n", inverter(num));

    return 0;
}