#include "stdio.h"
#include "stdlib.h"
#include "math.h"

struct vetor_2D{
    float x;
    float y;
};

typedef struct vetor_2D Vetor2D;


Vetor2D inicializar_vetor(){
    Vetor2D v;
    printf("Digite a componente x do vetor: ");
    scanf("%f", &v.x);
    printf("Digite a componente y do vetor: ");
    scanf("%f", &v.y);

    return v;
}

float calcular_modulo(Vetor2D v){
    return sqrt(v.x * v.x + v.y * v.y);
}


int main(){

    Vetor2D vetor = inicializar_vetor();
    float modulo = calcular_modulo(vetor);

    printf("\nVetor 2D:\n");
    printf("Componente x: %.2f\n", vetor.x);
    printf("Componente y: %.2f\n", vetor.y);

    printf("Modulo do vetor: %.2f\n", modulo);

}