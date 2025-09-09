#include <stdio.h>

int main () {

    int idade, matricula;
    float altura;
    char nome[50];

    printf("Digite sua idade: \n");
    scanf("%d", &idade);

    printf("Digite sua matrícula: \n");
    scanf("%d", &matricula);

    printf("Digite sua altura: \n");
    scanf("%f", &altura);

    printf("Digite seu nome: \n");
    scanf("%s", &nome);

    printf("Sua idade é: %d \n", idade);
    printf("Sua matricula é: %d \n", matricula);
    printf("Sua altura é: %.2f \n", altura);
    printf("Seu nome é: %s \n", nome);

}