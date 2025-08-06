/*10 – Classificação do nível da partida com base na quantidade de torcedores
Escreva um programa que solicita ao usuário:
A capacidade total do estádio.
A quantidade de torcedores presentes no jogo.
Com base na taxa de ocupação do estádio, o programa deve classificar a partida da seguinte forma:
✅ Se o estádio estiver com mais de 90% da capacidade ocupada: "Lotado!"
✅ Se estiver entre 70% e 90% (inclusive): "Ótima presença de público!"
✅ Se estiver entre 50% e 70% (inclusive): "Público razoável."
✅ Se estiver abaixo de 50%: "Morumbis"*/

#include<stdio.h>

int main () {

    int capacidade, torcedores;
    float estadio;

    printf("Digite a capacidade total do estádio:\n");
    scanf("%d", &capacidade);

    printf("Digite a quantidade de torcedores presentes:\n");
    scanf("%d", &torcedores);

    estadio = (float)torcedores/capacidade * 100;

    printf("\n===RESULTADO===\n");
    printf("Ocupação do Estádio: %.2f%% \n", estadio);

    if(estadio > 90){
        printf("Lotado!\n");
    }else if(estadio >= 70){
        printf("Ótima presença de público!\n");
    }else if(estadio >= 50){
        printf("Púnlico razoavel!\n");
    }else{
        printf("Morumbis\n");
    }

    return 0;
}