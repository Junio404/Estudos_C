#include <stdio.h>

int main() {
    int N;

    printf("Digite o tamanho dos vetores: ");
    scanf("%d", &N);

    int vet1[N], vet2[N], vet3[N + 1];  
    int i;

    // ----- LER VETOR 1 -----
    for (i = 0; i < N; i++) {
        do {
            printf("Digite o %dº dígito do vetor 1 (0 a 9): ", i + 1);
            scanf("%d", &vet1[i]);
        } while (vet1[i] < 0 || vet1[i] > 9);
    }

    // ----- LER VETOR 2 -----
    for (i = 0; i < N; i++) {
        do {
            printf("Digite o %dº dígito do vetor 2 (0 a 9): ", i + 1);
            scanf("%d", &vet2[i]);
        } while (vet2[i] < 0 || vet2[i] > 9);
    }

    int carry = 0;
    int pos3 = N;

    for (i = N - 1; i >= 0; i--){
        int soma = vet1[i] + vet2[i] + carry;
        carry = soma / 10;
        vet3[pos3] = soma % 10;
        pos3--;

    }

    vet3[pos3] = carry;

    vet3[pos3] = carry; // pode ser 0 ou 1

    // ----- IMPRIMIR RESULTADO -----
    printf("\nResultado da soma: [");

    if (vet3[0] != 0)   // imprime o dígito extra se necessário
        printf("%d, ", vet3[0]);

    for (i = 1; i <= N; i++) {
        printf("%d", vet3[i]);
        if (i < N) printf(", ");
    }

    printf("]\n");

    return 0;
}
