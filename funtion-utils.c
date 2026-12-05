#include "header.h"

//Inserir no inicio
jogador *add_jogador(jogador *jogo, char *nome)
{
    jogador *novo_jogador = malloc(sizeof(jogador));

    if(novo_jogador == NULL)
        return jogo;
    strcpy(novo_jogador->nome, nome);

    if(jogo == NULL)
    {
        novo_jogador->prox = novo_jogador;
        novo_jogador->ant = novo_jogador;
        jogo = novo_jogador;
    }else
    {
        jogador *ultimo = jogo->ant;

        novo_jogador->prox = jogo;
        novo_jogador->ant = ultimo;

        ultimo->prox = novo_jogador;
        jogo->ant = novo_jogador;

        jogo = novo_jogador;
    }
    return jogo;
}

//Inserir no fim
jogador *inserirFim(jogador *jogo, char *nome)
{

    jogador *novo_jogador = malloc(sizeof(jogador));

    if (novo_jogador == NULL)
        return jogo;
    strcpy(novo_jogador->nome, nome);

    if (jogo == NULL) {
        novo_jogador->prox = novo_jogador;
        novo_jogador->ant = novo_jogador;
        jogo = novo_jogador;
    }
    else {
        jogador *ultimo = jogo->ant;

        novo_jogador->prox = jogo;
        novo_jogador->ant = ultimo;

        ultimo->prox = novo_jogador;
        jogo->ant = novo_jogador;
    }
    return jogo;
}

//Percorrer para frente(sentido horário = 0)
void mostrarFrente(jogador *cabeca)
{
    if (cabeca == NULL)
    {
        printf("Lista vazia!\n");
        return;
    }

    jogador *atual = cabeca;

    do
    {
        printf("Jogador: %s\n", atual->nome);
        atual = atual->prox;

    } while (atual != cabeca);
}

//Elimainar jogador que perdeu
jogador *eliminar(jogador *cabeca, char *nome)
{
    if (cabeca == NULL)
        return NULL;

    jogador *atual = cabeca;

    do
    {
        if (strcmp(atual->nome, nome) == 0)
        {
            if (atual->prox == atual)
            {
                cabeca = NULL;
            }
            else
            {
                atual->ant->prox = atual->prox;
                atual->prox->ant = atual->ant;

                if (atual == cabeca)
                {
                    cabeca = atual->prox;
                }
            }

            free(atual);

            printf("Jogador eliminado!\n");

            return cabeca;
        }

        atual = atual->prox;

    } while (atual != cabeca);

    printf("Jogador nao encontrado!\n");

    return cabeca;
}

//Limpar o jogo todo
jogador *limparLista(jogador *cabeca)
{
    if (cabeca == NULL)
        return NULL;

    jogador *atual = cabeca->prox;

    while (atual != cabeca)
    {
        jogador *temp = atual;

        atual = atual->prox;

        free(temp);
    }

    free(cabeca);

    cabeca = NULL;

    printf("Lista limpa com sucesso!\n");

    return cabeca;
}

//Contar o numero de jogadpres
int contar(jogador *cabeca) {

    if (cabeca == NULL) {
        return 0;
    }

    int contador = 0;
    jogador *atual = cabeca;

    do {
        contador++;
        atual = atual->prox;
    } while (atual != cabeca);

    return contador;
}

void mostrarJogadores(jogador *jogo)
{
    jogador *aux = jogo;

    if(jogo == NULL)
        return;

    do
    {
        printf("   [ %s ]\n", aux->nome);
        aux = aux->prox;

    }while(aux != jogo);
}

void jogar(jogador **jogo, int num, int *sentido)
{
    jogador *atual;
    jogador *eliminado;
    jogador *proximo;

    int i, total, eliminados = 0;
    int totalInicial;

    char nomeEliminado[50];
    totalInicial = contar(*jogo);
    printf("=======================================\n");
    printf("#            jogo do Bum              #\n");
    printf("=======================================\n");
    printf("Jogadores registados: %d\n", totalInicial);
    printf("\nSentido: %s\n", (*sentido == 0) ? "Horario" : "Anti-horario");

    while(contar(*jogo) > 1)
    {
         printf("Informe um numero para ser procurado (0 para desistir):  ");
         if(scanf("%d", &num) != 1)
            {
                printf("=================================================\n");
                printf("#                 AVISO!!!!                     #\n");
                printf("=================================================\n");
                printf("=                 Numero inválido               =\n");
                printf("=================================================\n");
                printf("Precione 'Enter' para continuar.....\n");
                getchar();
                getchar();
                system("cls");
        int c;
        while((c = getchar()) != '\n' && c != EOF);

        continue;
        }

           if(num == 0)
    {
        system("cls");
        printf("=======================================\n");
        printf("=       JOGO INTERROMPIDO!            =\n");
        printf("=======================================\n");
        printf("Regressando ao menu principal...\n");
        printf("Precione 'Enter' para continuar.....\n");
                getchar();
                getchar();
        return;
    }

        if(num < 0)
        {
                printf("=================================================\n");
                printf("#                 AVISO!!!!                     #\n");
                printf("=================================================\n");
                printf("=                 Numero inválido               =\n");
                printf("=================================================\n");
                printf("Precione 'Enter' para continuar.....\n");
                getchar();
                getchar();
                system("cls");
            continue;
        }

        total = contar(*jogo);
        atual = *jogo;

        system("cls");

        printf("=================================================\n");
        printf("#            INICIAR JOGO                       #\n");
        printf("=================================================\n");
        for(i = 1; i <= num; i++)
        {
            printf("Contagem %d: %s\n", i, atual->nome);

            fflush(stdout);

            Sleep(700);

            if(i < num)
            {
                if(*sentido == 0)
                    atual = atual->prox;
                else
                    atual = atual->ant;
            }
        }

        eliminado = atual;
         strcpy(nomeEliminado, eliminado->nome);

        if(*sentido == 0)
            proximo = eliminado->prox;
        else
            proximo = eliminado->ant;

              Sleep(500);
        
               printf("\n");
        printf("=======================================\n");
        printf("               BUM!!!\n");
        printf("=======================================\n");

        printf("Jogador eliminado: %s\n", nomeEliminado);

        Sleep(1500);

        eliminado->ant->prox = eliminado->prox;
        eliminado->prox->ant = eliminado->ant;

        *jogo = proximo;

        free(eliminado);

         eliminados++;

        *sentido = !(*sentido);

        printf("=======================================\n");
        printf("#      Status do ultimo jogo          #\n");
        printf("=======================================\n");
        printf("= Numero de jogadores actual:%d", contar(*jogo), "=\n");
        printf("\n= Jogador eliminado (Bum): %s" ,nomeEliminado,"\n");
        printf("\n= Sentido do jogo: %s\n", (*sentido == 0) ? "Horario" : "Anti-horario", "\n");
        printf("=======================================\n\n");

       printf("========================================\n");
       printf("=         JOGADORES RESTANTES          =\n");
       printf("========================================\n");
       mostrarJogadores(*jogo);
       printf("\n=======================================\n");

       fflush(stdout);

       Sleep(2500);
    }

     if (*jogo != NULL && contar(*jogo) == 1)
    {
        system("cls");
        printf("\n");
        printf("=======================================\n");
        printf("=             FIM DO JOGO!            =\n");
        printf("=======================================\n");
        printf("= VENCEDOR: %-25s =\n", (*jogo)->nome);
        printf("=======================================\n");
          fflush(stdout);

    printf("\nPrima ENTER para regressar ao menu...");
    getchar();
    getchar();
    }
}