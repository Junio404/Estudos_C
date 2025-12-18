#include <stdio.h>
int main()
{

    int i;
    char aniver1[9], aniver2[9];
    int aniver1_int[8], aniver2_int[8];
    int soma1, soma2;

    printf("Digite a data do seu aniversario: ");
    scanf("%8s", aniver1);

    printf("Digite a data do aniversário do seu parceiro: ");
    scanf("%8s", aniver2);

    for (i = 0; i < 8; i++)
    {
        aniver1_int[i] = aniver1[i] - '0';
        aniver2_int[i] = aniver2[i] - '0';
    }

    for (i = 0; i < 8; i++)
    {
        if (i == 7)
        {
            printf("%d\n", aniver1_int[i]);
            break;
        }
        printf("%d,", aniver1_int[i]);
    }

    for (i = 0; i < 8; i++)
    {
        if (i == 7)
        {
            printf("%d\n", aniver1_int[i]);
            break;
        }
        printf("%d,", aniver2_int[i]);
    }

    soma1 = 0;

    for (i = 0; i < 8; i++)
    {
        soma1 += aniver1_int[i];
    }

    int digito;
    int num;

    while (soma1 >= 10){
        digito = soma1 % 10;
        num = soma1 / 10;
        soma1 = num + digito;
    }

    printf("O digito verificador da primeira pessoa eh: %d\n", soma1);

    soma2 = 0;

    for (i = 0; i < 8; i++)
    {
        soma2 += aniver2_int[i];
    }

    while (soma2 >= 10){
        digito = soma2 % 10;
        num = soma2 / 10;
        soma2 = num + digito;
    }

    printf("O digito verificador da segunda pessoa eh: %d\n", soma2);


    if (soma1 == soma2)
    {
        printf("\nParabens, voces sao um casal perfeito");
    }
    else
    {
        printf("Que pena, voces nao sao um casal perfeito");
    }


    return 0;
}
