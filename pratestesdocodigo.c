#include <stdio.h>
#include <string.h>

int main() {
    char palavraSecreta[20] = "computador"; 
    char tentativa[20];                    
    int tentativas = 3;                    
    int acertou = 0;                       

    printf("=================================\n");
    printf("    JOGO DE ADIVINHAR A PALAVRA\n");
    printf("=================================\n\n");
    printf("Dica: é algo que você está usando agora 😁\n\n");

    while (tentativas > 0 && acertou == 0) {
        printf("Você tem %d tentativa(s) restante(s).\n", tentativas);
        printf("Digite sua tentativa: ");
        scanf("%s", tentativa);

        if (strcmp(tentativa, palavraSecreta) == 0) {
            printf("\n🎉 Parabéns! Você acertou a palavra: %s 🎉\n", palavraSecreta);
            acertou = 1;
        } else {
            printf("❌ Palavra errada!\n\n");
            tentativas--;
        }
    }
    
    if (acertou == 0) {
        printf("\n😢 Suas tentativas acabaram! A palavra era: %s\n", palavraSecreta);
    }

    printf("\nFim do jogo.\n");
    return 0;
}
