#include <stdio.h>

int main()
{

    int n; // numero de alunos
    float notas[50];
    float aprovados[50];
    float recuperacao[50];
    float reprovados[50];

    int idx_aprovados[50];
    int idx_recuperacao[50];
    int idx_reprovados[50];

    int a = 0, rec = 0, rep = 0; // contadores

    printf("Digite o número de alunos: ");
    scanf("%d", &n); // leitura do numero de alunos

    printf("Digite as notas dos alunos (formato: ID - Nota):\n");
    for (int i = 0; i < n; i++)
    {
        int id;
        scanf("%d - %f", &id, &notas[i]); // o i é o indice, se i = 0, o scanf vai guardar a primeira nota no indice 0

        if (notas[i] >= 7)
        {
            aprovados[a] = notas[i];
            idx_aprovados[a] = id; // guarda a posição original
            a++;
        }
        else if (notas[i] >= 5)
        {
            recuperacao[rec] = notas[i];
            idx_recuperacao[rec] = id;
            rec++;
        }
        else
        {
            reprovados[rep] = notas[i];
            idx_reprovados[rep] = id;
            rep++;
        }
    }

    printf("Aprovados: ");
    for (int i = 0; i < a; i++)
    {
        if (i == a - 1)
        {
            printf("%d (%.1f)", idx_aprovados[i], aprovados[i]); // último > sem vírgula
        }
        else
        {
            printf("%d (%.1f), ", idx_aprovados[i], aprovados[i]); // outros > com vírgula
        }
    }
    printf("\nRecuperação: ");
    for (int i = 0; i < rec; i++)
    {
        if (i == rec - 1)
        {
            printf("%d (%.1f)", idx_recuperacao[i], recuperacao[i]);
        }
        else
        {
            printf("%d (%.1f), ", idx_recuperacao[i], recuperacao[i]);
        }
    }

    printf("\nReprovados: ");
    for (int i = 0; i < rep; i++)
    {
        if (i == rep - 1)
        {
            printf("%d (%.1f)", idx_reprovados[i], reprovados[i]);
        }
        else
        {
            printf("%d (%.1f), ", idx_reprovados[i], reprovados[i]);
        }
    }

    getchar();
    getchar(); // so pro .exe não fechar imediatamente

    return 0;
}
