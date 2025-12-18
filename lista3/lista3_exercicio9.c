#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> // abs()

bool quadrado_magico(int n, int matriz[n][n]) {
    int soma_ref = 0;

    // soma da primeira linha
    for (int j = 0; j < n; j++) {
        soma_ref += matriz[0][j];
    }

    // soma das linhas
    for (int i = 0; i < n; i++) {
        int soma_linha = 0;
        for (int j = 0; j < n; j++) {
            soma_linha += matriz[i][j];
        }
        if (soma_linha != soma_ref) return false;
    }

    // soma das colunas
    for (int j = 0; j < n; j++) {
        int soma_coluna = 0;
        for (int i = 0; i < n; i++) {
            soma_coluna += matriz[i][j];
        }
        if (soma_coluna != soma_ref) return false;
    }

    // diagonal principal
    int diag1 = 0;
    for (int i = 0; i < n; i++) {
        diag1 += matriz[i][i];
    }
    if (diag1 != soma_ref) return false;

    // diagonal secundária
    int diag2 = 0;
    for (int i = 0; i < n; i++) {
        diag2 += matriz[i][n - i - 1];
    }
    if (diag2 != soma_ref) return false;

    return true;
}



    int main()
    {

        int n;

        printf("Digite um numero para as linhas:\n");
        scanf("%d", &n);


        int matriz[n][n];


        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("Digite um numero para a matriz:\n");
                scanf("%d", &matriz[i][j]);
            }
        }


        if (quadrado_magico(n, matriz))
        {
            printf("Matriz quadrado magico\n");
        }
        else
        {
            printf("Matriz nao quadrado magico\n");
        }



        return 0;
    }