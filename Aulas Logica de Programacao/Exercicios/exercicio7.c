/*7 – Verificar se um Jogador Pode Jogar
Escreva um programa que solicita ao usuário a idade de um jogador e verifica se ele pode jogar na categoria Sub-20 (jogadores com 20 anos ou menos). Se for mais velho, ele deve jogar na categoria profissional.*/

#include<stdio.h>

int main() {

    int idade;

    printf("Digite a idade do jogador:\n");
    scanf("%d", &idade);

    if(idade <= 20){
        printf("Jogador Categoria Sub-20!\n");
    }else{
        printf("Jogador Categoria Profissional!\n");
    }

    return 0;
}