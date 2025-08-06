/*4 - Calculando o Aproveitamento de um Time
Crie um programa que peça o número de vitórias, empates e derrotas de um time. Depois, calcule o número total de pontos, seguindo a regra:
Vitória = 3 pontos
Empate = 1 ponto
Derrota = 0 pontos*/

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int vitoria, empate, derrota;
    int resultado;

    printf("Digite a quantidade de vitorias do time:\n");
    scanf("%d", &vitoria);

    printf("Digite a quantidade de empates do time:\n");
    scanf("%d", &empate);

    printf("Digite a quantidade de derrotas do time:\n");
    scanf("%d", &derrota);

    resultado = (vitoria * 3) + empate;

    printf("Total de pontos adquirido: %d\n", resultado);
    return 0;
}