#include <stdio.h>
#include <string.h>


void qtd_vogais(char palavra[], int *a, int *e, int *i, int *o, int *u){
    int tamanho = strlen(palavra);
    *a = *e = *i = *o = *u = 0;
    for (int m = 0; m < tamanho; m++){
        if (palavra[m] == 'a'){
            (*a)++;
        }
        if (palavra[m] == 'e'){
            (*e)++;
        }
        if (palavra[m] == 'i'){
            (*i)++;
        }
        if (palavra[m] == 'o'){
            (*o)++;
        }
        if (palavra[m] == 'u'){
            (*u)++;
        }

    }

}

int main() {

    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    int a = 0, e = 0, i = 0, o = 0, u = 0;

    qtd_vogais(palavra, &a, &e, &i, &o, &u);

    printf("Quantidade de vogais: \n");
    printf("a: %d\n", a);
    printf("e: %d\n", e);
    printf("i: %d\n", i);
    printf("o: %d\n", o);
    printf("u: %d\n", u);

    return 0;
}