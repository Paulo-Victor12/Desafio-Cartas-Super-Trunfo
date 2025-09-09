#include <stdio.h>

int main () {
    
    // Variáveis Carta 2
    char estado; 
    char codigo [20];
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

    // interação com o usuário
    printf("Olá, vamos jogar SUPER TRUNFO de cidades?\n");

    printf("Para isso me ajude a informar as característica da cidade em das duas cartas e no final vamos ver qual ganhou, ok?\n");
    
    printf("CARTA 1:\n");
    
    // inserindo os dados da Carta 1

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

    printf("Me informe o PIB: \n");
    scanf("%f", &pib);

    printf("Me informe o Número de Pontos turísticos: \n");
    scanf("%d", &ponto);



    printf("\n");

    printf("Agora, insira os dados da Carta 2\n"); // interação com o usuário
    
    printf("\n"); // Usei essa quebra de linha para poder ficar mas visível ao Usuário
    
    // inserindo os dados da Carta 2

    printf("CARTA 2:\n");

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

    printf("Me informe o PIB: \n");
    scanf("%f", &pib2);

    printf("Me informe o Número de Pontos turísticos: \n");
    scanf("%d", &ponto2);

    
    // Cartas separadas em blocos
    // Retornado os dados da carta 1

    printf("CARTA 1:\n");

    printf("Estado: %c\n", estado);

    printf("Código: %s\n", codigo);

    printf("Cidade: %s\n", cidade);

    printf("População: %d\n", populacao);

    printf("Área em km²: %.2f km²\n", area);

    printf("PIB: %.2f Bilhões de Reais\n", pib);

    printf("Pontos Turísticos: %d\n", ponto);

    printf("\n");
    // Retornado os dados da carta 2

    printf("CARTA 2:\n");

    printf("Estado: %c\n", estado2);

    printf("Código: %s\n", codigo2);

    printf("Cidade: %s\n", cidade2);

    printf("População: %d\n", populacao2);

    printf("Área em km²: %.2f km²\n", area2);

    printf("PIB: %.2f Bilhões de Reais\n", pib2);

    printf("Pontos Turísticos: %d\n", ponto2);
    


}