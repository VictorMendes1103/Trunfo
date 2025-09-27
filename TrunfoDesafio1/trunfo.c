#include <stdio.h>
#include <string.h>

// Função para limpar o buffer do teclado
void limpaBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main() {
    // Primeira carta
    char estado1;
    char codigo1[4];
    char nomeCidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    printf("Digite o estado da primeira carta (A-H): ");
    scanf(" %c", &estado1);
    limpaBuffer();

    printf("Digite o código da carta (ex: A01): ");
    scanf("%s", codigo1);
    limpaBuffer();

    printf("Digite o nome da cidade: ");
    fgets(nomeCidade1, sizeof(nomeCidade1), stdin);
    nomeCidade1[strcspn(nomeCidade1, "\n")] = '\0';

    printf("Digite a população: ");
    scanf("%d", &populacao1);
    limpaBuffer();

    printf("Digite a área (em km²): ");
    scanf("%f", &area1);
    limpaBuffer();

    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib1);
    limpaBuffer();

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);
    limpaBuffer();

    printf("\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);

    // Segunda carta
    char estado2;
    char codigo2[4];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    printf("\nDigite o estado da segunda carta (A-H): ");
    scanf(" %c", &estado2);
    limpaBuffer();

    printf("Digite o código da carta (ex: B02): ");
    scanf("%s", codigo2);
    limpaBuffer();

    printf("Digite o nome da cidade: ");
    fgets(nomeCidade2, sizeof(nomeCidade2), stdin);
    nomeCidade2[strcspn(nomeCidade2, "\n")] = '\0';

    printf("Digite a população: ");
    scanf("%d", &populacao2);
    limpaBuffer();

    printf("Digite a área (em km²): ");
    scanf("%f", &area2);
    limpaBuffer();

    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib2);
    limpaBuffer();

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);
    limpaBuffer();

    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);

    return 0;
}