#include <stdio.h>

int main()
{
    int i;
    int numero;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    int vetor[numero];

    for (i = 0; i < numero; i++)
    {
        printf("Digite um numero para inserir no vetor: ");
        scanf("%d", &vetor[i]);
    }
    printf("Vetor: \n");
    for (i = 0; i < numero; i++)
    {
        if (i == numero - 1)
        {
            printf("%d]\n", vetor[i]);
        }
        else if (i == 0)
        {
            printf("[%d, ", vetor[i]);
        }
        else
        {
            printf("%d, ", vetor[i]);
        }
    }

    return 0;
}