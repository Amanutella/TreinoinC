/*3 - Conversão de Minutos para Tempo de Jogo

Peça ao usuário para digitar o tempo jogado em minutos. Depois, converta esse valor para horas e minutos e exiba o resultado.*/

#include<stdio.h>
#include<stdlib.h>

int main () {

    int minutos, horas, min_restante;

    printf("Digite o tempo da partida em minutos:\n");
    scanf("%d", &minutos);

    horas = minutos / 60;
    min_restante = minutos % 60;

    printf("O tempo do jogo é %d horas e %d minutos\n", horas, min_restante);

    return 0;
}