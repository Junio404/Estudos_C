#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> 

bool diagonal_dominante(int n, int matriz[n][n]) {
    for (int i = 0; i < n; i++) {
        int soma = 0;
        int diagonal = abs(matriz[i][i]);

        for (int j = 0; j < n; j++) {
            if (i != j) {
                soma += abs(matriz[i][j]);
            }
        }

        if (diagonal < soma) {
            return false;
        }
    }
    return true;
}
int main() {

    int n;

    printf("Digite um numero para as linhas:\n");
    scanf("%d", &n);

    int matriz[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }
    if (diagonal_dominante(n, matriz)) {
        printf("Matriz diagonal dominante\n");
    }
    else {
        printf("Matriz nao diagonal dominante\n");
    }


    return 0;
}