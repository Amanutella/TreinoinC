/*5 - Diferença de Salários entre Jogadores
Peça ao usuário os salários de dois jogadores de futebol e mostre a diferença entre eles.*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main () {

    float salario1, salario2, diferenca;

    printf("Digite o salario do primeiro jogador:\n");
    scanf("%f", &salario1);

    printf("Digite o salario do segundo jogador:\n");
    scanf("%f", &salario2);

    diferenca = fabs(salario1 - salario2); //numero absoluto sem sinal

    printf("A diferença de salario é de %.2f reais\n", diferenca);

    return 0;
}