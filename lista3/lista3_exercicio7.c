#include <stdio.h>

void multiplica_matriz(
    int n, int m, int p,
    int A[n][m],
    int B[m][p],
    int C[n][p]
) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            C[i][j] = 0;  // inicializa
            for (int k = 0; k < m; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int n, m, p;

    printf("Digite o numero de linhas da primeira matriz: ");
    scanf("%d", &n);

    printf("Digite o numero de colunas da primeira matriz: ");
    scanf("%d", &m);

    printf("Digite o numero de colunas da segunda matriz: ");
    scanf("%d", &p);

    // Matrizes
    int A[n][m];
    int B[m][p];
    int C[n][p];

    // Leitura da matriz A
    printf("\nDigite os elementos da matriz A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Leitura da matriz B
    printf("\nDigite os elementos da matriz B:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Multiplicação
    multiplica_matriz(n, m, p, A, B, C);

    // Resultado
    printf("\nMatriz resultante (A x B):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
