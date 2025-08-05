#include <stdio.h>

#define TAMANHO_TABULEIRO 10

void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

void posicionarNavios(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    // Navios horizontais
    tabuleiro[1][1] = 3;
    tabuleiro[1][2] = 3;

    // Navios verticais
    tabuleiro[3][3] = 3;
    tabuleiro[4][3] = 3;

    // Navios diagonais
    tabuleiro[6][6] = 3;
    tabuleiro[7][7] = 3;
}

int main() {
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO] = {0};

    posicionarNavios(tabuleiro);
    exibirTabuleiro(tabuleiro);
    return 0;
}
