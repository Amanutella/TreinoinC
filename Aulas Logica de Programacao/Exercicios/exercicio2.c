/*2 - Média de Gols por Partida

Escreva um programa que receba o número total de gols de um jogador e a quantidade de partidas jogadas. Depois, calcule e exiba a média de gols por partida.*/

#include<stdio.h>
#include<stdlib.h>

int main() {

    int gol, partida;
    float media;

    printf("Digite a quantidade de gol do jogador:\n");
    scanf("%d", &gol);

    printf("Digite a quantidade de partidas:\n");
    scanf("%d", &partida);

    media = (float) gol / partida;

    printf("A media de gols por partida é %.2f\n", media);

    return 0;
}