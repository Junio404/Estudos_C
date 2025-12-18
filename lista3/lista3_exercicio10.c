#include <stdio.h>
#include <stdbool.h>


void rotacao_matriz(int n, int m, int matriz[n][m]) {
    int aux[n][m];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            aux[n - 1 - i][m - 1 - j] = matriz[i][j];
        }
    }

    // Copia de volta
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matriz[i][j] = aux[i][j];
        }
    }
}



    int main()
    {

        int n, m;

        printf("Digite um numero para as linhas:\n");
        scanf("%d", &n);

        printf("Digite um numero para as colunas:\n");
        scanf("%d", &m);


        int matriz[n][m];


        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                printf("Digite um numero para a matriz:\n");
                scanf("%d", &matriz[i][j]);
            }
        }


        printf("Matriz rotacionada:\n");
        rotacao_matriz(n, m, matriz);


        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                printf("%d ", matriz[i][j]);
            }
            printf("\n");
        }



        return 0;
    }