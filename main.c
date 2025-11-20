#include <stdio.h>
#include <stdlib.h>
#include "war.h"

int main() {
    int qtd = 2;
    
    // 1. Cria o mundo usando ponteiros
    Territorio* mundo = inicializar_mapa(qtd);

    printf("Bem-vindo ao War Estruturado!\n");

    // 2. Loop do jogo
    while(1) {
        exibir_mapa(mundo, qtd);

        printf("\nOpcoes:\n1. Atacar Argentina\n2. Sair\nEscolha: ");
        int opcao;
        scanf("%d", &opcao);

        if (opcao == 2) break;

        if (opcao == 1) {
            // Chama a função passando o endereço (&) dos territórios
            realizar_ataque(&mundo[0], &mundo[1]);
        }
    }

    // 3. Limpa a bagunça da memória
    liberar_mapa(mundo);
    return 0;
}