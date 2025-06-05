#include <stdio.h>

// Função recursiva para movimentar a Torre (horizontalmente para a direita)
void moverTorre(int casas) {
    if (casas == 0) return;
    printf("Direita\n");
    moverTorre(casas - 1);  // chamada recursiva
}

// Função recursiva para movimentar a Rainha (para a esquerda)
void moverRainha(int casas) {
    if (casas == 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1);  // chamada recursiva
}

// Função recursiva com loops aninhados para o Bispo (diagonal cima-direita)
void moverBispo(int vertical, int horizontal) {
    if (vertical == 0) return;

    for (int h = 0; h < horizontal; h++) {
        printf("Cima, Direita\n");
    }

    moverBispo(vertical - 1, horizontal);  // chamada recursiva com decremento vertical
}

// Movimento do Cavalo com loops complexos e controle com break/continue
void moverCavalo(int movimentos) {
    for (int i = 0; i < movimentos; i++) {
        for (int j = 0; j < 3; j++) {
            if (j < 2) {
                // duas vezes para cima
                printf("Cima\n");
                continue;
            }
            // última iteração: uma vez para a direita
            printf("Direita\n");
            break;
        }
    }
}

int main() {
    // Número de casas/movimentos definidos diretamente no código
    int casasTorre = 5;
    int casasRainha = 8;
    int movimentosBispoVertical = 3;
    int movimentosBispoHorizontal = 2;
    int movimentosCavalo = 2;

    // Movimentos
    printf("Movimento do Bispo:\n\n");
    moverBispo(movimentosBispoVertical, movimentosBispoHorizontal);

    printf("\nMovimento da Rainha:\n\n");
    moverRainha(casasRainha);

    printf("\nMovimento da Torre:\n\n");
    moverTorre(casasTorre);

    printf("\nMovimento do Cavalo:\n\n");
    moverCavalo(movimentosCavalo);

    return 0;
}