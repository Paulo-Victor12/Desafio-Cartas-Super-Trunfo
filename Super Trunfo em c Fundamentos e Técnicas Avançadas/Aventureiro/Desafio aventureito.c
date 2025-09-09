#include <stdio.h>

int main() {
    // Variáveis Carta 1
    char estado;
    char codigo[20];
    char cidade[20];
    int populacao;
    float area;
    float pib;
    int ponto;

    // Variáveis Carta 2
    char estado2;
    char codigo2[20];
    char cidade2[20];
    int populacao2;
    float area2;
    float pib2;
    int ponto2;

    // Variáveis para cálculos
    float densidade1, pibPerCapita1;
    float densidade2, pibPerCapita2;

    // Interação com o usuário
    printf("Olá, vamos jogar SUPER TRUNFO de cidades?\n");
    printf("Para isso me ajude a informar as características das duas cartas, ok?\n");

    printf("\nCARTA 1:\n");

    printf("Me informe o Estado: \n");
    scanf(" %c", &estado);

    printf("Me informe o Código: \n");
    scanf("%s", codigo);

    printf("Me informe o nome da Cidade: \n");
    scanf("%s", cidade);

    printf("Me informe a População: \n");
    scanf("%d", &populacao);

    printf("Me informe a Área (em km²): \n");
    scanf("%f", &area);

    printf("Me informe o PIB (em bilhões de reais): \n");
    scanf("%f", &pib);

    printf("Me informe o Número de Pontos turísticos: \n");
    scanf("%d", &ponto);

    printf("\nCARTA 2:\n");

    printf("Me informe o Estado: \n");
    scanf(" %c", &estado2);

    printf("Me informe o Código: \n");
    scanf("%s", codigo2);

    printf("Me informe o nome da Cidade: \n");
    scanf("%s", cidade2);

    printf("Me informe a População: \n");
    scanf("%d", &populacao2);

    printf("Me informe a Área (em km²): \n");
    scanf("%f", &area2);

    printf("Me informe o PIB (em bilhões de reais): \n");
    scanf("%f", &pib2);

    printf("Me informe o Número de Pontos turísticos: \n");
    scanf("%d", &ponto2);

    // Cálculos (sem estruturas de decisão)
    densidade1 = populacao / area;
    pibPerCapita1 = (pib * 1000000000.0) / populacao;

    densidade2 = populacao2 / area2;
    pibPerCapita2 = (pib2 * 1000000000.0) / populacao2;

    // Exibição dos dados da carta 1
    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %c\n", estado);
    printf("Código: %s\n", codigo);
    printf("Cidade: %s\n", cidade);
    printf("População: %d\n", populacao);
    printf("Área: %.2f km²\n", area);
    printf("PIB: %.2f bilhões de reais\n", pib);
    printf("Pontos Turísticos: %d\n", ponto);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita1);

    // Exibição dos dados da carta 2
    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Pontos Turísticos: %d\n", ponto2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);

    return 0;
}
