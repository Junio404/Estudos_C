#include <stdio.h>



int determinante_2x2(int matriz[2][2]){
    int soma_principal = 1, soma_secundaria = 1;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            if (i == j) {
                soma_principal *= matriz[i][j];
            } else {
                soma_secundaria *= matriz[i][j];
            }   
        }
    }

    return (int) soma_principal - (int) soma_secundaria;

}
int main(){


    int matriz[2][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Determinante da matriz: %d\n", determinante_2x2(matriz));



    return 0;
}