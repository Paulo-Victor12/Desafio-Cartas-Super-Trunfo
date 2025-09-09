#include <stdio.h>

int main () {

    int idade;
    float altura;
    char opcao;
    char nome [20];

    printf("Qual é a sua idade? ");
    scanf("%d", &idade);

    printf("A sua idade é: %d\n", idade);

    printf("Qual é a sua altura? ");
    scanf("%f", &altura);

    printf("A sua altura é: %.2f\n", altura);

    printf("Qual é o seu nome? ");
    scanf("%s", &nome);

    printf("O seu nome é: %s\n", nome);

    
    
}