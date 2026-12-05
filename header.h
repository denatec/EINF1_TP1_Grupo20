#ifndef LISTA_H
# define LISTA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <windows.h>

typedef struct jogador
{
    char nome[50];
    struct jogador *prox;
    struct jogador *ant;
}jogador;

void jogar(jogador **jogo, int num, int *sentido);
jogador *add_jogador(jogador *jogo, char *nome);
jogador *inserirFim(jogador *jogo, char *nome);
void mostrarFrente(jogador *cabeca);
jogador *eliminar(jogador *cabeca, char *nome);
jogador *limparLista(jogador *cabeca);
int contar(jogador *cabeca);
#endif
