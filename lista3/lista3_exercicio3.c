#include <stdio.h>



float media_matriz(int n, int matriz[n][n]){
    int soma_media;
    soma_media = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            soma_media += matriz[i][j];
        }
    }

    return (float) soma_media / (n * n);

}
int main(){

    int n;

    printf("Digite um numero para as linhas:\n");
    scanf("%d", &n);


    int matriz[n][n];


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Digite um numero para a matriz:\n");
            scanf("%d", &matriz[i][j]);
        }
    }

    float media = media_matriz(n, matriz);

    printf("Media da matriz: %f\n", media);



    return 0;
}