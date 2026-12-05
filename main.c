#include "header.h"

void caso1(jogador **jogo)
{
    int num_jog, i;
    char nome[50], posicao;
    char escolha;
    

      do{
            printf("=======================================================\n");
            printf("#             Registro de jogadores                   #\n");
            printf("=======================================================\n");
            printf("Informe quantos jogadores pretende adicionar: ");
            scanf("%d", &num_jog);

        if(num_jog <= 0)
        {
                system("cls");
                printf("=================================================\n");
                printf("#                 AVISO!!!!                     #\n");
                printf("=================================================\n");
                printf("=            Quantidade inválida                =\n");
                printf("=================================================\n");
            continue;
        }

        if(*jogo == NULL && num_jog < 2)
        {
                system("cls");
                printf("=================================================\n");
                printf("#                 AVISO!!!!                     #\n");
                printf("=================================================\n");
                printf("= Para melhor experiencia do jogo é recomendado =\n");
                printf("= registar pelo menos 2 jogadores inicialmente  =\n");
                printf("=================================================\n");
                printf("Precione 'Enter' para continuar.....\n");
                getchar();
                getchar();
                system("cls");
        }

        do{
            system("cls");
            printf("=================================================\n");
            printf("#   Onde pretende adicionar os jogadores?       #\n");
            printf("=================================================\n");
            printf("=  I- Inicio da lista                           =\n");
            printf("=================================================\n");
            printf("=  F- Final da lista                            =\n");
            printf("=================================================\n");
            scanf(" %c", &posicao);

            if(posicao != 'I' && posicao != 'i' &&
               posicao != 'F' && posicao != 'f')
            {
                printf("=================================================\n");
                printf("#                 AVISO!!!!                     #\n");
                printf("=================================================\n");
                printf("=     Opcao invalida! Escolha I ou F.           =\n");
                printf("=================================================\n");
            }
        }while(posicao != 'I' && posicao != 'i' &&
                posicao != 'F' && posicao != 'f');
        
        for(i = 0; i < num_jog; i++)
        {
             printf("Informe o nome do jodador: ");
             scanf(" %49[^\n]", nome);

                if(posicao == 'I' || posicao == 'i')
            {
                *jogo = add_jogador(*jogo, nome);
            }
            else
            {
                *jogo = inserirFim(*jogo, nome);
            }
        }
                system("cls");
                printf("=======================================================\n");
                printf("#                         Mensagem                    #\n");
                printf("=======================================================\n");
                printf("=           Jogadores cadastrados com sucesso         =\n");
                printf("= Deseja continuar o registo ou voltar para o menu?   =\n");
                printf("=======================================================\n");
                printf("=  R - Regressar ao menu  =     C- Continuar          =\n");
                printf("=======================================================\n");
                scanf(" %c", &escolha);
        }while(escolha == 'c'|| escolha == 'C');
}

int main()
{
    setlocale(LC_ALL, ".UTF8");

    int sentido = 0, op, num_jog, num;
    char *nome, escolha;
    jogador *jogo = NULL;

    do
    {
        printf("=======================================\n");
        printf("#            jogo do Bum              #\n");
        printf("=======================================\n");
        printf("= 1 - Registar jogadores              =\n");
        printf("=======================================\n");
        printf("= 2 - Listar jogadores registados     =\n");
        printf("=======================================\n");
        printf("= 3 - Iniciar jogo                    =\n");
        printf("=======================================\n");
        printf("= 4 - Zerar jogo                      =\n");
        printf("=======================================\n");
        printf("= 5 - Sair                            =\n");
        printf("=======================================\n");
        scanf("%d", &op);
        system("cls");

        if(op > 5 && op <= 0)
        {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                    #\n");
                    printf("================================================\n");
                    printf("=             Operação incorreta!!!            =\n");
                    printf("================================================\n");
        }
    
    switch(op)
    {
        case 1:
          caso1(&jogo);
        break;

        case 2:
            printf("=======================================================\n");
            printf("#            Lista de jogadores registados            #\n");
            printf("=======================================================\n");
            
            mostrarFrente(jogo);
            do{
            printf("Precione 's' para regressar ao menu principal!!\n");
            scanf(" %c", &escolha);

            if(escolha != 's' && escolha != 'S')
            {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                     \n#");
                    printf("================================================\n");
                    printf("=             Opção incorreta!!!               =\n");
                    printf("= Precione 's' para regressar ao menu principal=\n");
                    printf("================================================\n");
                     scanf(" %c", &escolha);
            }
        }while(escolha != 's' && escolha != 'S');
            break;


        case 3:
             if(jogo == NULL  || contar(jogo) < 2)
             {
                printf("=======================================================\n");
                printf("#                        AVISO!!!!                    #\n");
                printf("=======================================================\n");
                printf("= Lamentamos, mas não podemos processeguir com o jogo =\n");
                printf("= sem jogadores registados. É favor registar pelo     =\n");
                printf("= menos 2 jogadores para continuar........            =\n");
                printf("=======================================================\n");
                printf("=     S - sair        =     R- Registar jogador       =\n");
                printf("=======================================================\n");
                scanf(" %c", &escolha);
                system("cls");

                if(escolha == 'R' || escolha == 'r')
                    caso1(&jogo);
                break;
             }
                jogar(&jogo, num, &sentido);
                system("cls");
            break;

        case 4:
            printf("================================================\n");
            printf("#                 AVISO!!!!                    #\n");
            printf("================================================\n");
            printf("=         Esta operação não tem volta!!!       =\n");
            printf("=  Se clicar em 'continuar' irá limpar o jogo  =\n");
            printf("================================================\n");
            printf("=        S - sair     =    c- Continuar        =\n");
            printf("================================================\n");
            scanf(" %c", &escolha);
        if(escolha == 'c' || escolha == 'C'){
            jogo = limparLista(jogo);
            printf("================================================\n");
            printf("#               Mensagem de sucesso            #\n");
            printf("================================================\n");
            printf("=    A lista do jogo foi zerada com sucesso    =\n");
            printf("================================================\n");
            printf("Prima 'Enter' para voltar ao menu principal....");
            getchar();
            getchar();
        } else if(escolha == 'S' || escolha == 's')
    {
        printf("\nOperacao cancelada!\n");
    }
         else
        {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                    #\n");
                    printf("================================================\n");
                    printf("=             opção incorreta!!!               =\n");
                    printf("================================================\n");
        }break;

        case 5:
            printf("Sistema a encerrar....");
            break;
    }
    system("cls");
}while(op != 5);

    jogo = limparLista(jogo);

    return 0;
}
