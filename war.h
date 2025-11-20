#ifndef WAR_H
#define WAR_H

// Definição da Estrutura do Território
typedef struct {
    char nome[50];
    int id_proprietario; // 1 para Jogador, 2 para Computador
    int qtd_tropas;
} Territorio;

// Protótipos das Funções

// Cria o mapa dinamicamente (Malloc)
Territorio* inicializar_mapa(int qtd_territorios);

// Apenas exibe (Passagem por Valor)
void exibir_mapa(Territorio* mapa, int qtd);

// Realiza o ataque (Passagem por Referência)
int realizar_ataque(Territorio* atacante, Territorio* defensor);

// Limpa a memória
void liberar_mapa(Territorio* mapa);

#endif