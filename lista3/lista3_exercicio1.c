#include <stdio.h>

void produto_escalar(int n, int m, int matriz[n][m], int escalar) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matriz[i][j] *= escalar;
        }
    }
}

int main() {
    int linhas, colunas, escalar;

    printf("Digite um numero para as linhas:\n");
    scanf("%d", &linhas);

    printf("Digite um numero para as colunas:\n");
    scanf("%d", &colunas);

    int matriz[linhas][colunas];

    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Digite um numero para o escalar:\n");
    scanf("%d", &escalar);

    produto_escalar(linhas, colunas, matriz, escalar);

    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
