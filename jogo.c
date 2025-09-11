#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    int numeroJogador, numeroComputador, resultado;
    char tipoComparacao;

    // gerar números aleatorio:
    srand(time(0));
    numeroComputador = rand() % 100 + 1; // vai gerar número entre 1 e 100;

    // construir o menu de opções:
    printf("Bem vindo(a) ao jogo Maior, Menor ou Igual!!!\n");
    printf("Voce deve agora escolher um número entre '1' e '100' e o tipo de comparação: \n");
    printf("M. Para mior\n");
    printf("N. Para menor\n");
    printf("I. Para igual\n");

    printf("Escolha a Comparação: ");
    scanf("%c", &tipoComparacao);

    printf("Escolha um número entre 1 e 100: \n");
    scanf("%d", &numeroJogador);

    switch (tipoComparacao)
    {
    case 'M': // entre aspas simples pq vai comparar variáveis do tipo char!
    case 'm':
        printf("Você escolheu a opção Maior!\n");
        resultado = numeroJogador > numeroComputador ? 1 : 0;
        break;

    case 'N':
    case 'n':
        printf("Você escolheu a opção Menor!\n");
        resultado = numeroJogador < numeroComputador ? 1 : 0;
        break;

    case 'I':
    case 'i':
        printf("Você escolheu a opção Igual!\n");
        resultado = numeroJogador == numeroComputador ? 1 : 0;
        break;

    default:
        printf("Opção inválida\n");
        break;
    }

    printf("O número do computador é: %d e do jogador é: %d\n", numeroComputador, numeroJogador);

    if (resultado == 1)
    {
        printf("Parabéns, você venceu!\n");
    }
    else
        printf("Infelizmente você perdeu!\n");

    return 0;
}