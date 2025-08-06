/*8 – Avaliar o desempenho do jogador
Escreva um programa que pede ao usuário a quantidade de gols marcados por um jogador em uma temporada e verifica:
Se fez mais de 10 gols, exibir "Excelente temporada!"
Se fez entre 5 e 10 gols (inclusive), exibir "Boa temporada!"
Se fez menos de 5 gols, exibir "Temporada abaixo do esperado."*/

#include<stdio.h>

int main() {

    int gol;

    printf("Digite a quantidade de gols do jogador:\n");
    scanf("%d", &gol);

    if(gol > 10){
        printf("Excelenete temporada!\n");
    }else if(gol >= 5){
        printf("Boa temporada!\n");
    }else {
        printf("Temporada a baixo do esperado!\n");
    }

    return 0;
}