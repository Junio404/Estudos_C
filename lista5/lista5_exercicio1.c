#include "stdio.h"
#include "stdlib.h"

struct aluno{
    char nome[50];
    int matricula;
    float notas[2];
};

typedef struct aluno Aluno;


Aluno cadastrar_aluno(){
    Aluno a;
    printf("Digite o nome do aluno: ");
    scanf("%s", a.nome);
    printf("Digite a matricula do aluno: ");
    scanf("%d", &a.matricula);
    printf("Digite a primeira nota do aluno: ");
    scanf("%f", &a.notas[0]);
    printf("Digite a segunda nota do aluno: ");
    scanf("%f", &a.notas[1]);
    return a;
}

int main(){
    Aluno aluno1 = cadastrar_aluno();

    printf("\nDados do Aluno:\n");
    printf("Nome: %s\n", aluno1.nome);
    printf("Matricula: %d\n", aluno1.matricula);
    printf("Notas: %.2f, %.2f\n", aluno1.notas[0], aluno1.notas[1]);
    if ((aluno1.notas[0] + aluno1.notas[1]) / 2 >= 6.0) {
        printf("Status: Aprovado\n");
    } else {
        printf("Status: Reprovado\n");
    }


    return 0;

}