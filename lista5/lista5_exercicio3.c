#include "stdio.h"
#include "stdlib.h"
#include "math.h"

struct produto{
    int codigo;
    float preco_custo;
    float percentual_lucro;


};


typedef struct produto Produto;


Produto ler_produto(){
    Produto p;
    printf("Digite o codigo do produto: ");
    scanf("%d", &p.codigo);
    printf("Digite o preco de custo do produto: ");
    scanf("%f", &p.preco_custo);
    printf("Digite o percentual de lucro do produto: ");
    scanf("%f", &p.percentual_lucro);
    return p;
}

float calcular_preco_venda(Produto p){
    float preco_venda =p.preco_custo * (1 + p.percentual_lucro / 100);
    return preco_venda;
}


int main(){

    Produto p = ler_produto();

    float preco_venda = calcular_preco_venda(p);

    printf("\nProduto:\n");
    printf("Codigo: %d\n", p.codigo);
    printf("Preco de custo: %.2f\n", p.preco_custo);
    printf("Percentual de lucro: %.2f%%\n", p.percentual_lucro);
    printf("Preco de venda: %.2f\n", preco_venda);


    return 0;
}