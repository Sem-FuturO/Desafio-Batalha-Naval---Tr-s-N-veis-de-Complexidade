#include <stdio.h>

#define TAMANHO_TABULEIRO 5

void exibirCoordenadas(int navio1[][2], int navio2[][2]) {
    printf("Coordenadas do Navio 1 (Vertical):\n");
    for (int i = 0; i < 2; i++) {
        printf("(%d, %d)\n", navio1[i][0], navio1[i][1]);
    }
    
    printf("Coordenadas do Navio 2 (Horizontal):\n");
    for (int i = 0; i < 2; i++) {
        printf("(%d, %d)\n", navio2[i][0], navio2[i][1]);
    }
}

int main() {
    int navio1[2][2] = {{1, 1}, {2, 1}}; // Navio vertical
    int navio2[2][2] = {{3, 3}, {3, 4}}; // Navio horizontal

    exibirCoordenadas(navio1, navio2);
    return 0;
}
