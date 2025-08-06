/*6 - Verificação de Cartão Vermelho
Um jogador recebe cartão vermelho se receber 2 cartões amarelos no jogo. Escreva um programa que verifica se um jogador será expulso, baseado na quantidade de cartões amarelos.*/

#include<stdio.h>
#include<stdlib.h>
// Apenas verificação
int main () {

    int cartao = 2;

    if(cartao == 2){
        printf("Jogador Expulso!\n");
    }else {
        printf("Jogador continua o jogo!\n");
    }

    return 0;
}