#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "war.h"

// Função que cria o mapa (Alocação Dinâmica)
Territorio* inicializar_mapa(int qtd_territorios) {
    Territorio* mapa = (Territorio*) malloc(qtd_territorios * sizeof(Territorio));

    if (mapa == NULL) {
        printf("Erro de memoria!\n");
        exit(1);
    }

    // Configura os dados iniciais
    strcpy(mapa[0].nome, "Brasil");
    mapa[0].id_proprietario = 1; // Jogador
    mapa[0].qtd_tropas = 5;

    strcpy(mapa[1].nome, "Argentina");
    mapa[1].id_proprietario = 2; // Inimigo
    mapa[1].qtd_tropas = 3;

    return mapa;
}

// Mostra o mapa na tela
void exibir_mapa(Territorio* mapa, int qtd) {
    printf("\n--- MAPA ATUAL ---\n");
    for(int i = 0; i < qtd; i++) {
        char* dono = (mapa[i].id_proprietario == 1) ? "Voce" : "Inimigo";
        printf("[%d] %s (%s) - Tropas: %d\n", i, mapa[i].nome, dono, mapa[i].qtd_tropas);
    }
    printf("------------------\n");
}

// Lógica do Ataque
int realizar_ataque(Territorio* atacante, Territorio* defensor) {
    printf("\n>>> %s ataca %s! <<<\n", atacante->nome, defensor->nome);

    // Simulação simples: se atacante tiver mais tropas que defensor, ganha
    if (atacante->qtd_tropas > defensor->qtd_tropas) {
        printf("Vitoria! %s perdeu 1 tropa.\n", defensor->nome);
        defensor->qtd_tropas--; // Modifica o original (Referência)
        return 1;
    } else {
        printf("Derrota! Voce perdeu 1 tropa.\n");
        atacante->qtd_tropas--; // Modifica o original (Referência)
        return 0;
    }
}

void liberar_mapa(Territorio* mapa) {
    free(mapa);
}