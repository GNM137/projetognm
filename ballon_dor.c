#include <stdio.h>
#include <stdlib.h>
#define PESO_HUMANO 40
#define PESO_ALGORITMO 60

float minutosPorJogo(int minutos, int jogos);

float reescalar(float valor,
                float minAntigo,
                float maxAntigo,
                float minNovo,
                float maxNovo);

float pontuacaoFinal(float algoritmo, float humano);

int pontosPorPosicao(int posicao);

struct Jogador {
    int id;
    int gols;
    int assistencias;
    int jogos;
    int minutos;
    int titulos;

    float minutosPorJogo;
    float pontuacaoAlgoritmo;
    int pontuacaoHumana;
    float pontuacaoFinal;
};

void pontuacaoHumana(struct Jogador jogadores[]);

int main(void) { 
    int i;

    struct Jogador jogadores[10] = {0};

    for (i = 0; i < 10; i++) {
        printf("Entre com o jogador: ");
        scanf("%d", &jogadores[i].id);

        printf("Entre com o numero de gols: ");
        scanf("%d", &jogadores[i].gols);

        printf("Entre com o numero de assistencias: ");
        scanf("%d", &jogadores[i].assistencias);

        printf("Entre com o numero de jogos: ");
        scanf("%d", &jogadores[i].jogos);

        printf("Entre com os minutos jogados: ");
        scanf("%d", &jogadores[i].minutos);

        printf("Entre com os titulos ganhos: ");
        scanf("%d", &jogadores[i].titulos);

        printf("\n");

        jogadores[i].minutosPorJogo = minutosPorJogo(jogadores[i].minutos, jogadores[i].jogos);
    }

    system("clear");
    printf("\n%-15s %-8s %-12s %-8s %-14s %-8s\n", "ID", "GOLS", "ASSIST.","JOGOS", "MIN/JOGO", "TITULOS");
    printf("---------------------------------------------------------------------\n");

    for (i = 0; i < 10; i++) {
        printf("%-15d %-8d %-12d %-8d %-14.2f %-8d\n",
            jogadores[i].id,
            jogadores[i].gols,
            jogadores[i].assistencias,
            jogadores[i].jogos,
            jogadores[i].minutosPorJogo,
            jogadores[i].titulos);
    }

    pontuacaoHumana(jogadores);

    system("clear");
    printf("\n%-9s %-8s\n", "ID", "PONTUACAO");
    printf("-------------------\n");

    for (i = 0; i < 10; i++) {
        printf("%-9d %-8d\n",
            jogadores[i].id,
            jogadores[i].pontuacaoHumana);
    }



    return 0;
}

float minutosPorJogo(int minutos, int jogos) {
    
    return (float) minutos / jogos;
}

void pontuacaoHumana(struct Jogador jogadores[]) {

    int i, j, top[3], nvotantes;

    printf("Quantas pessoas vao votar?: ");
    scanf("%d", &nvotantes);

    printf("Com base nos numeros dos jogadores diga seu top 3: \n");
    for (j = 0; j < nvotantes; j++) {
        printf("Seu 1° lugar: ");
        scanf("%d", &top[0]);
        printf("Seu top 2° lugar: ");
        scanf("%d", &top[1]);
        printf("Seu top 3° lugar: ");
        scanf("%d", &top[2]);
        
        for (i = 0; i < 10; i++) {
            if (jogadores[i].id == top[0]) {
                jogadores[i].pontuacaoHumana += 3;
            }

            if (jogadores[i].id == top[1]) {
                jogadores[i].pontuacaoHumana += 2;
            }

            if (jogadores[i].id == top[2]) {
                jogadores[i].pontuacaoHumana += 1;
            }
        }
    }
}

