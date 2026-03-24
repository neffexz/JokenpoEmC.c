#include <stdio.h>
#include <stdlib.h>
#include <time.h>

    int main(){

        int opcao, escolhaComputador, escolhaJogador, sair;

        printf("MENU PRINCIPAL DO JOGO JOKENPÔ\n");
        printf("1. Iniciar novo jogo\n");
        printf("2. Regras do jogo\n");
        printf("3. Sair do jogo\n");
        scanf("%d", &opcao);

        switch (opcao){
            case 1:
            printf("Iniciando novo jogo...\n");
            srand(time(0));
            escolhaComputador = rand() % 3 + 1;
            printf("[ADMIN] A escolha do computador é %d\n", escolhaComputador);
            printf("Pedra (1), papel (2) ou tesoura? (3)\n");
            scanf("%d", &escolhaJogador);

            //Jogador escolheu PEDRA
            switch(escolhaJogador) {
                case 1:
                if (escolhaComputador == 1){
                    printf("EMPATE!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 2){
                    printf("PERDEU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 3){
                    printf("GANHOU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }
                    break;
            //Jogador escolheu PAPEL
                case 2:
                if (escolhaComputador == 1){
                    printf("GANHOU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 2){
                    printf("EMPATE!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 3){
                    printf("PERDEU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }
                    break;
            //Jogador escolheu TESOURA
                case 3:
                if (escolhaComputador == 1){
                    printf("PERDEU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 2){
                    printf("GANHOU!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }else if (escolhaComputador == 3){
                    printf("EMPATE!\n");
                    printf("A escolha do adversário foi %d\n", escolhaComputador);
                }
                    break;
                default:
                printf("Opção inválida.\n");
            }
        break;
            
            case 2:
                printf("Regras principais:\n");
                printf("1. A pedra ganha da tesoura\n");
                printf("2. A tesoura ganha do papel\n");
                printf("3. O papel ganha da pedra\n");
                printf("4. Tente vencer do computador com uma opção aleatória!\n");
            break;
            
            case 3:
                printf("Tem certeza que deseja sair do jogo?\n");
                printf("1. Sim! 2. Não!\n");
                scanf("%d", &sair);
            switch (sair){
                case 1:
                printf("Saindo do jogo..\n");
            break;
                case 2:
                printf("Voltando ao menu principal...\n");
            break;
                default:
                printf("Opção inválida.\n");
                }
             }
        return 0;
    }
