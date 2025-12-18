#include <stdio.h>



void matriz_transposta(int n, int m, int matriz[n][m]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matriz[j][i]);
        }
        printf("\n");
    }
}


int main() {
    int n, m;

    printf("Digite um numero para as linhas:\n");
    scanf("%d", &n);

    printf("Digite um numero para as colunas:\n");
    scanf("%d", &m);

    int matriz[n][m];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Matriz transposta:\n");
    matriz_transposta(n, m, matriz);

    return 0;
}
