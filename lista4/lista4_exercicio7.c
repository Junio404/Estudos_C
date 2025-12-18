#include "stdio.h"
#include "stdlib.h"

int main()
{
    int n;
    int m;

    printf("Digite o numero de linhas da matriz:\n");
    scanf("%d", &n);
    printf("Digite o numero de colunas da matriz:\n");
    scanf("%d", &m);

    int **matriz;

    matriz = malloc(n * sizeof(*matriz));
    for (int i = 0; i < n; i++)
    {
        matriz[i] = malloc(m * sizeof(**matriz));
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    int **matriz_transposta;
    matriz_transposta = malloc(m * sizeof(*matriz_transposta));
    for (int i = 0; i < m; i++)
    {
        matriz_transposta[i] = malloc(n * sizeof(**matriz_transposta));
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matriz_transposta[i][j] = matriz[j][i];
        }
    }

    printf("Matriz:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("Matriz transposta:\n");

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", matriz_transposta[i][j]);
        }
        printf("\n");
    }



    for (int i = 0; i < n; i++)
    {
        free(matriz[i]);
    }
    free(matriz);
    for (int i = 0; i < m; i++)
    {
        free(matriz_transposta[i]);
    }
    free(matriz_transposta);

    return 0;
}