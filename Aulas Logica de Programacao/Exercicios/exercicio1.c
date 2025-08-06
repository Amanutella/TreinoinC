/*​1 - Apresentação do Jogador

Crie um programa que peça o primeiro nome de um jogador, sua idade e a quantidade de gols que ele já fez na carreira. Em seguida, exiba essas informações na tela.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main () {

    char nome[15];
    int idade, gol;

    printf("Digite o nome do jogador:\n");
    scanf("%s", &nome);

    printf("Digite a idade do jogador:\n");
    scanf("%d", &idade);

    printf("Digite a quantidade de gols:\n");
    scanf("%d", &gol);

    printf("Nome do jogador: %s\nIdade do jogador: %d\nQuantidade de gols: %d\n", nome, idade, gol);

    return 0;
}