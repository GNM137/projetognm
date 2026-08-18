#include <stdio.h>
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
    float pontuacaoHumana;
    float pontuacaoFinal;
};

int main(void) {
    
    int i;

    struct Jogador jogadores[10];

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

        jogadores[i].minutosPorJogo = minutosPorJogo(jogadores[i].minutos, jogadores[i].jogos);
    }
    
    printf("\n%-15s %-8s %-12s %-8s %-14s %-8s\n", "ID", "GOLS", "ASSIST.","JOGOS", "MIN/JOGO", "TITULOS");
    printf("------------------------------------------------------------\n");

    for (i = 0; i < 10; i++) {
        printf("%-15d %-8d %-12d %-8d %-14.2f %-8d\n",
            jogadores[i].id,
            jogadores[i].gols,
            jogadores[i].assistencias,
            jogadores[i].jogos,
            jogadores[i].minutosPorJogo,
            jogadores[i].titulos);
    }


    return 0;
}

float minutosPorJogo(int minutos, int jogos) {
    
    return (float) minutos / jogos;
}



