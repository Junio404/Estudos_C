#include <stdio.h>

int main() {

    int n, i;

    printf("Digite a quantidade de numeros: ");
    scanf("%d", &n);

    int vet1[n], vet2[n];

    printf("\n Vetor 1\n");
    for (i = 0; i < n; i++) {
        printf("Digite o %dº numero: ", i + 1);
        scanf("%d", &vet1[i]);
    }


    printf("\nVetor 2\n");
    for (i = 0; i < n; i++) {
        printf("Digite o %dº numero: ", i + 1);
        scanf("%d", &vet2[i]);
    }

    printf("\n Verificando palíndromos \n");

    printf("\nVetor 1:\n");
    for (i = 0; i < n; i++) {
        int num = vet1[i];
        int original = num;
        int invertido = 0;

        while (num > 0) {
            int digito = num % 10;     
            invertido = invertido * 10 + digito; 
            num /= 10;                 
        }

        if (original == invertido)
            printf("%d é palindromo\n", original);
        else
            printf("%d NÃO é palindromo\n", original);
    }


    printf("\nVetor 2:\n");
    for (i = 0; i < n; i++) {
        int num = vet2[i];
        int original = num;
        int invertido = 0;

        while (num > 0) {
            int digito = num % 10;
            invertido = invertido * 10 + digito;
            num /= 10;
        }

        if (original == invertido)
            printf("%d é palindromo\n", original);
        else
            printf("%d NÃO é palindromo\n", original);
    }

    return 0;
}
