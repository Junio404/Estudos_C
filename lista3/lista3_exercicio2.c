#include <stdio.h>



void matriz_oposta(int n, int matriz[n][n]){

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] *= -1;
        }
    }
}

int main(){

    int linhas;

    printf("Digite um numero para as linhas:\n");
    scanf("%d", &linhas);



    int matriz[linhas][linhas];

    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    matriz_oposta(linhas, matriz);

    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }



    return 0;
}