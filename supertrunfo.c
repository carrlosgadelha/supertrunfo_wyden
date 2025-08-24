#include <stdio.h>

int main() {
    // Definindo as variáveis da primeira carta.
    char carta_01_estado;
    char carta_01_codigo[5];
    char carta_01_nome[20];
    int carta_01_habitantes;
    float carta_01_area;
    float carta_01_PIB;
    int carta_01_pontos_turisticos;

    // Definindo as variáveis da segunda carta.
    char carta_02_estado;
    char carta_02_codigo[5];
    char carta_02_nome[20];
    int carta_02_habitantes;
    float carta_02_area;
    float carta_02_PIB;
    int carta_02_pontos_turisticos;

    // Cadastrando a primeira carta.
    printf("Carta 01: \n");

    printf("Escreva uma letra de A à H. \n");
    scanf(" %c", &carta_01_estado);

    printf("Escreva um codigo de 01 à 04.\n");
    scanf("%s", &carta_01_codigo);

    printf("Escreva o nome da cidade.\n");
    scanf("%s", carta_01_nome);

    printf("Escreva a quantidade de habitantes.\n");
    scanf("%d", &carta_01_habitantes);

    printf("Escreva a area da cidade em quilometros quadrados.\n");
    scanf("%f", &carta_01_area);

    printf("Escreva a o PIB da cidade. \n");
    scanf("%f", &carta_01_PIB);

    printf("Escreva a quantidade de pontos turisticos.\n");
    scanf("%d", &carta_01_pontos_turisticos);

    // Cadastrando a segunda carta!
    printf("Carta 02: \n");

    printf("Escreva uma letra de A à H. \n");
    scanf(" %c", &carta_02_estado);

    printf("Escreva um codigo de 01 à 04.\n");
    scanf("%s", &carta_02_codigo);

    printf("Escreva o nome da cidade.\n");
    scanf("%s", carta_02_nome);

    printf("Escreva a quantidade de habitantes.\n");
    scanf("%d", &carta_02_habitantes);

    printf("Escreva a area da cidade em quilometros quadrados.\n");
    scanf("%f", &carta_02_area);

    printf("Escreva a o PIB da cidade. \n");
    scanf("%f", &carta_02_PIB);

    printf("Escreva a quantidade de pontos turisticos.\n");
    scanf("%d", &carta_02_pontos_turisticos);

    // Mostrando os dados das cartas cadastradas!

    printf("----------------------------------------------\n");
    printf("Carta 01\n");
    printf("Estado: %c\n", carta_01_estado);
    printf("Codigo: %s\n", carta_01_codigo);
    printf("Nome: %s\n", carta_01_nome);
    printf("Habitantes: %d\n", carta_01_habitantes);
    printf("Area: %2f\n", carta_01_area);
    printf("PIB: %2f\n", carta_01_PIB);
    printf("Pontos Turisticos: %d\n", carta_01_pontos_turisticos);
    printf("----------------------------------------------\n");
    printf("Carta 02\n");
    printf("Estado: %c\n", carta_02_estado);
    printf("Codigo: %s\n", carta_02_codigo);
    printf("Nome: %s\n", carta_02_nome);
    printf("Habitantes: %d\n", carta_02_habitantes);
    printf("Area: %2f\n", carta_02_area);
    printf("PIB: %2f\n", carta_02_PIB);
    printf("Pontos Turisticos: %d\n", carta_02_pontos_turisticos);
    return 0;
}