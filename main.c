#include <stdio.h>


int main() {

    char estado1;
    char cidade1[15];
    float area1;
    int populacao1;
    float pib1;
    int turisticos1;
    float densidadepopulacional1;  
    float pibpercapta1;           


    int codigo;

  
    char estado2;
    char cidade2[15];
    float area2;
    int populacao2;
    float pib2;
    int turisticos2;
    float densidadepopulacional2; 
    float pibpercapta2;          

    
    printf("****************super trunfo****************\n\n");


    printf("digite o estado da cidade(Apenas um caractere): "); scanf("%c", &estado1);
    printf("digite o nome da cidade: "); scanf("%s", &cidade1);
    printf("digite o numero da populaçao: "); scanf("%d", &populacao1);
    printf("digite o numero da area: "); scanf("%f", &area1);
    printf("digite o numero do pib: "); scanf("%f", &pib1);
    printf("digite o numero de pontos turisticos: "); scanf("%d", &turisticos1);
    printf("\n\n");


    printf("digite o estado da cidade 2 (Apenas um caractere) : "); scanf(" %c", &estado2);
    printf("digite o nome da cidade 2: "); scanf("%s", &cidade2);
    printf("digite o numero da populaçao: "); scanf("%d", &populacao2);
    printf("digite o numero da area 2: "); scanf("%f", &area2);
    printf("digite o numero do pib: "); scanf("%f", &pib2);
    printf("digite o numero de pontos turisticos: "); scanf("%d", &turisticos2);
    printf("\n\n");



    codigo = 1;

    printf("Carta 01:\n");

    printf("\nEstado: %c\n", estado1);
    printf("\nCodigo: %c%d\n", estado1, codigo);
    printf("\nNome da cidade: %s\n", cidade1);
    printf("\npopulação: %d\n", populacao1);
    printf("\narea: %.2f\n", area1);
    printf("\nPIB: %.2f\n", pib1);
    printf("\npontos turisticos: %d\n", turisticos1);

    densidadepopulacional1 =  populacao1 / area1; 
    pibpercapta1 = pib1 / populacao1;          

    printf("densidade populacional: %f habitantes por quilômetro quadrado\n", densidadepopulacional1);
    printf("Pib per capta: %.2f\n\n", pibpercapta1);
    printf("\n\n");
    
  

    codigo = 2;
     
    printf("Carta 02:\n");

    printf("\nEstado: %c\n", estado2);
    printf("\nCodigo: %c%d\n", estado2, codigo);
    printf("\nNome da cidade: %s\n", cidade2);
    printf("\npopulação: %d\n", populacao2);
    printf("\narea: %.2f\n", area2);
    printf("\nPIB: %.2f\n", pib2);
    printf("\npontos turisticos: %d\n", turisticos2); 

    densidadepopulacional2 = populacao2 / area2; 
    pibpercapta2 = (float) pib2 / populacao2;   
             
    printf("densidade populacional: %f  habitantes por quilômetro quadrado\n", densidadepopulacional2);
    printf("Pib per capta: %f\n\n", pibpercapta2);
    printf("\n\n");

    return 0;
}