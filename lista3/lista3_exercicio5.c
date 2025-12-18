#include <stdio.h>



int determinante_3x3(int matriz[3][3]){

    int soma_principal = 1;
    int soma_secundaria = 1;

    soma_principal = (matriz[0][0] * matriz[1][1] * matriz[2][2]) + (matriz[0][1] * matriz[1][2] * matriz[2][0]) + (matriz[0][2] * matriz[1][0] * matriz[2][1]);

    soma_secundaria = (matriz[0][2] * matriz[1][1] * matriz[2][0]) + (matriz[0][0] * matriz[1][2] * matriz[2][1]) + (matriz[0][1] * matriz[1][0] * matriz[2][2]);

    return (int) soma_principal - (int) soma_secundaria;

}


int main(){

    int matriz[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Determinante da matriz: %d\n", determinante_3x3(matriz));
    return 0;
}