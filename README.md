# 🎮 Jogo do Bum

## Grupo nº 20: Integrantes:
- Cesário Capingala
- Denadi Houenagnon
- Geraldo Fumanhi

## 📌 Sobre o projeto

O **Jogo do Bum** é um jogo desenvolvido na linguagem de programação C, baseado na lógica do conhecido jogo de eliminação em círculo.

O jogo permite registar vários jogadores e realizar uma contagem sequencial. Quando a contagem termina, o jogador correspondente ao número escolhido é eliminado com o famoso **"BUM!"**.

O processo repete-se até restar apenas um jogador, que será declarado vencedor.

O principal objetivo deste projeto é aplicar conceitos fundamentais da linguagem C, especialmente estruturas de dados dinâmicas e listas duplamente ligadas circulares.

## 🚀 Funcionalidades

- **Registo de jogadores:** permite adicionar jogadores à lista.
- **Inserção flexível:** possibilidade de inserir jogadores no início ou no fim da lista.
- **Visualização de jogadores:** apresenta os jogadores na ordem de registo ou na ordem inversa.
- **Contagem circular:** percorre os jogadores de acordo com o número introduzido.
- **Eliminação de jogadores:** elimina automaticamente o jogador selecionado pela contagem.
- **Alternância de sentido:** o sentido do jogo muda após cada eliminação, alternando entre horário e anti-horário.
- **Visualização dos jogadores restantes:** apresenta os jogadores que continuam no jogo.
- **Determinação do vencedor:** o último jogador que permanecer na lista é declarado vencedor.
- **Interrupção do jogo:** permite interromper uma partida e regressar ao menu principal.

## 🛠️ Tecnologias utilizadas

- Linguagem C
- Biblioteca `stdio.h`
- Biblioteca `stdlib.h`
- Biblioteca `string.h`
- Biblioteca `windows.h`

## 🧠 Estrutura de dados

O projeto utiliza uma **lista duplamente ligada circular**.

Cada jogador é representado por um nó que contém:

- O nome do jogador.
- Um ponteiro para o próximo jogador (`prox`).
- Um ponteiro para o jogador anterior (`ant`).

A estrutura circular permite percorrer os jogadores continuamente, sem encontrar um fim ou início fixo durante a contagem.

Representação simplificada:

```text
       ┌──────────────────────────────┐
       ↓                              │
   Jogador 1 ⇄ Jogador 2 ⇄ Jogador 3
       ↑                              │
       └──────────────────────────────┘
```

## 🎯 Como funciona o jogo?

1. O utilizador regista os jogadores.
2. Escolhe a posição de inserção dos jogadores.
3. Inicia o jogo.
4. Introduz um número para determinar a contagem.
5. A contagem percorre os jogadores conforme o sentido atual.
6. O jogador em que a contagem termina é eliminado.
7. O sentido da contagem é invertido.
8. O processo repete-se até restar apenas um jogador.
9. O último jogador é apresentado como vencedor.

## ⚙️ Compilação e execução

O projeto foi desenvolvido para ambiente Windows, utilizando funcionalidades como `system("cls")` e `Sleep()`.

Se estiveres a utilizar o GCC, podes compilar o projeto através do terminal:

```bash
gcc main.c funtion-utils.c -o jogo_bum
```

Substitui `funtion-utils.c` pelo nome dos ficheiros que contêm as funções do projeto.

Para executar:

```bash
./jogo_bum
```

No Windows, também podes executar:

```bash
jogo_bum.exe
```

## 📚 Conceitos aplicados

Durante o desenvolvimento deste projeto foram trabalhados os seguintes conceitos:

- Estruturas (`struct`) em C.
- Ponteiros.
- Alocação dinâmica de memória (`malloc` e `free`).
- Listas duplamente ligadas circulares.
- Passagem de parâmetros por referência através de ponteiros.
- Funções e modularização.
- Estruturas de decisão (`switch` e `if`).
- Estruturas de repetição (`while`, `for` e `do while`).
- Manipulação de strings.
- Gestão e eliminação de nós de uma lista.

## 👨‍💻 Objetivo académico

Este projeto foi desenvolvido com o propósito de consolidar conhecimentos de programação em C e compreender, na prática, o funcionamento das estruturas de dados dinâmicas.

Mais do que criar um jogo, o projeto procura demonstrar a aplicação de ponteiros, listas ligadas, alocação dinâmica de memória e manipulação de estruturas de dados.

---

**Projeto:** Jogo do Bum  
**Linguagem:** C  
**Tipo:** Projeto académico  
**Plataforma:** Windows