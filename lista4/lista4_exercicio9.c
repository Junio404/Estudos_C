#include "stdio.h"
#include "stdlib.h"



int main(){

    int n;
    int m;

    printf("Digite o numero de linhas da matriz:\n");
    scanf("%d", &n);

    printf("Digite o numero de colunas da matriz:\n");
    scanf("%d", &m);

    int (*matriz_a)[m] = malloc(n * sizeof(*matriz_a));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz_a[i][j]);
        }
    }

    int (*matriz_b)[n] = malloc(m * sizeof(*matriz_b));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matriz_b[i][j] = matriz_a[j][i];
        }
    }

    printf("Matriz A:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ", matriz_a[i][j]);
        }
        printf("\n");
    
    }

    printf("Matriz transposta B:\n");

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", matriz_b[i][j]);
        }
        printf("\n");
    }

    free(matriz_a);
    free(matriz_b);

    return 0;
}   