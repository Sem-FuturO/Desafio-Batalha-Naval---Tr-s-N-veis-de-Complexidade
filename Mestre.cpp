#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// --- NÍVEL NOVATO ---
void nivelNovato() {
    printf("--- Nível Novato ---\n");
    printf("Posicionamento de dois navios em um tabuleiro 5x5.\n\n");

    // Definição do tabuleiro 5x5
    int tabuleiro[5][5];
    int i, j;

    // Inicializa o tabuleiro com 0s (água)
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // Navio horizontal de tamanho 3
    int navio_h_x = 1;
    int navio_h_y = 1;
    int navio_h_tamanho = 3;

    // Posiciona o navio horizontal
    printf("Coordenadas do Navio Horizontal (tamanho %d):\n", navio_h_tamanho);
    for (j = 0; j < navio_h_tamanho; j++) {
        tabuleiro[navio_h_x][navio_h_y + j] = 1;
        printf("Parte %d: (%d, %d)\n", j + 1, navio_h_x, navio_h_y + j);
    }
    printf("\n");

    // Navio vertical de tamanho 2
    int navio_v_x = 3;
    int navio_v_y = 3;
    int navio_v_tamanho = 2;

    // Posiciona o navio vertical
    printf("Coordenadas do Navio Vertical (tamanho %d):\n", navio_v_tamanho);
    for (i = 0; i < navio_v_tamanho; i++) {
        tabuleiro[navio_v_x + i][navio_v_y] = 1;
        printf("Parte %d: (%d, %d)\n", i + 1, navio_v_x + i, navio_v_y);
    }
    printf("\n");
}

// --- NÍVEL AVENTUREIRO ---
void nivelAventureiro() {
    printf("--- Nível Aventureiro ---\n");
    printf("Posicionamento de quatro navios em um tabuleiro 10x10.\n\n");

    // Definição do tabuleiro 10x10
    int tabuleiro[10][10];
    int i, j;

    // Inicializa o tabuleiro com 0s
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // Navio horizontal (tamanho 4)
    for (j = 0; j < 4; j++) {
        tabuleiro[2][1 + j] = 3;
    }

    // Navio vertical (tamanho 3)
    for (i = 0; i < 3; i++) {
        tabuleiro[5 + i][7] = 3;
    }

    // Navio diagonal (descendente, tamanho 3)
    for (i = 0; i < 3; i++) {
        tabuleiro[1 + i][6 + i] = 3;
    }

    // Navio diagonal (ascendente, tamanho 4)
    for (i = 0; i < 4; i++) {
        tabuleiro[8 - i][1 + i] = 3;
    }

    // Exibe o tabuleiro completo
    printf("Tabuleiro 10x10 (0 = Água, 3 = Navio):\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// --- NÍVEL MESTRE ---
void nivelMestre() {
    printf("--- Nível Mestre ---\n");
    printf("Padrões de Habilidades Especiais em um tabuleiro 5x5.\n\n");

    // Tabuleiro 5x5 para as habilidades
    int habilidades[5][5];
    int i, j;

    // Padrão de Habilidade: Cone
    printf("Habilidade: Cone (centro em 2, 2)\n");
    // Inicializa o tabuleiro para a habilidade
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            habilidades[i][j] = 0;
        }
    }
    int centro_cone_x = 2;
    for (i = 0; i < 3; i++) {
        for (j = 0; j <= i * 2; j++) {
            if (centro_cone_x - i + j >= 0 && centro_cone_x - i + j < 5) {
                habilidades[i][centro_cone_x - i + j] = 1;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d ", habilidades[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Padrão de Habilidade: Cruz
    printf("Habilidade: Cruz (centro em 2, 2)\n");
    // Inicializa o tabuleiro para a habilidade
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            habilidades[i][j] = 0;
        }
    }
    int centro_cruz = 2;
    for (i = 0; i < 5; i++) {
        habilidades[centro_cruz][i] = 1; // Linha horizontal
        habilidades[i][centro_cruz] = 1; // Linha vertical
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d ", habilidades[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Padrão de Habilidade: Octaedro (Losango)
    printf("Habilidade: Octaedro (centro em 2, 2)\n");
    // Inicializa o tabuleiro para a habilidade
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            habilidades[i][j] = 0;
        }
    }
    int centro_octa_x = 2;
    int centro_octa_y = 2;
    int raio_octa = 2; // Tamanho do octaedro
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            // Usa a distância de Manhattan para criar o losango
            if (abs(i - centro_octa_x) + abs(j - centro_octa_y) <= raio_octa) {
                habilidades[i][j] = 1;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d ", habilidades[i][j]);
        }
        printf("\n");
    }
}

int main() {
    nivelNovato();
    printf("\n----------------------------------------\n\n");
    nivelAventureiro();
    printf("\n----------------------------------------\n\n");
    nivelMestre();
    return 0;
}