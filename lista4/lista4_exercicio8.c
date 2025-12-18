#include "stdio.h"
#include "stdlib.h"
#include "math.h"

int main()
{
    int i = 0;
    int tamanho = 3;
    float *vetor_erro = (float *)malloc(tamanho * sizeof(float));
    float valor;
    do
    {
        printf("Digite um número de erro (Digite 0.0 para sair): ");
        scanf("%f", &valor);

        if (valor != 0.0)
        {
            if (i == tamanho)
            {
                tamanho += 3;
                float *temp = realloc(vetor_erro, tamanho * sizeof(float));
                if (temp == NULL)
                {
                    printf("Erro ao realocar memoria.\n");
                    free(vetor_erro);
                    return 1;
                }

                vetor_erro = temp;
            }
            vetor_erro[i] = valor;
            i++;
        }

    } while (valor != 0.0);

    float vetor_erro_somatorio = 0;
    for (int k = 0; k < i - 1; k++)
    {
        vetor_erro_somatorio += vetor_erro[k] * vetor_erro[k];
    }

    if (i > 0){
            float rms = sqrt(vetor_erro_somatorio / (i - 1));
    printf("RMS: %.2f\n", rms);
    }
    else{
        printf("Nenhum valor de erro foi inserido.\n");
    }

    return 0;
}