#include <stdio.h>
#include <string.h>

int main() {
    char palavraSecreta[20] = "computador"; // Palavra que o jogador deve adivinhar
    char tentativa[20];                    // Onde o jogador digita o chute
    int tentativas = 3;                    // Número de chances
    int acertou = 0;                       // 0 = ainda não acertou, 1 = acertou

    printf("=================================\n");
    printf("    JOGO DE ADIVINHAR A PALAVRA\n");
    printf("=================================\n\n");
    printf("Dica: é algo que você está usando agora 😁\n\n");

    // Enquanto ainda houver tentativas e o jogador não tiver acertado
    while (tentativas > 0 && acertou == 0) {
        printf("Você tem %d tentativa(s) restante(s).\n", tentativas);
        printf("Digite sua tentativa: ");
        scanf("%s", tentativa); // lê a palavra digitada pelo jogador

        // Verifica se a tentativa é igual à palavra secreta
        if (strcmp(tentativa, palavraSecreta) == 0) {
            printf("\n🎉 Parabéns! Você acertou a palavra: %s 🎉\n", palavraSecreta);
            acertou = 1; // marca como acertou
        } else {
            printf("❌ Palavra errada!\n\n");
            tentativas--; // perde uma tentativa
        }
    }

    // Se acabar as tentativas e o jogador não acertou
    if (acertou == 0) {
        printf("\n😢 Suas tentativas acabaram! A palavra era: %s\n", palavraSecreta);
    }

    printf("\nFim do jogo.\n");
    return 0;
}
