#include <stdio.h>

int main() {

    printf("***Exibições das Cartas 1 e em seguida da Carta 2***\n\n");
    char estado1[4];          
    char codigo1[10];       
    char cidade1[50];      
    int populacao1;        
    float area1;         
    float pib1;  
    float capita1;
    float densidade1;        
    int pontosTuristicos1; 

    char estado2[4];          
    char codigo2[10];       
    char cidade2[50];      
    int populacao2;        
    float area2;           
    float pib2; 
    float capita2;
    float densidade2;         
    int pontosTuristicos2; 

    printf("Digite a letra do estado 1 (A-H): \n");
    scanf(" %c", &estado1); 

    printf("Digite o código da carta 1 (Ex: A01): \n");
    scanf("%s", &codigo1);

    printf("Digite o nome da cidade 1 (sem espaços): \n");
    scanf("%s", &cidade1);  

    printf("Digite a população da cidade 1: \n");
    scanf("%d", &populacao1); 

    printf("Digite a área da cidade 1 em km²: \n");
    scanf("%f", &area1);      

    printf("Digite o PIB da cidade 1 em bilhões: \n");
    scanf("%f", &pib1);  

    printf("Digite o número de pontos turísticos da cidade 1: \n");
    scanf("%d", &pontosTuristicos1); 
   
    printf("\nDigite a letra do estado 2 (A - H): \n");
    scanf(" %c", &estado2);

    printf("Digite o código da carta 2 (Ex: B02): \n");
    scanf("%s", &codigo2);

    printf("Digite o nome da cidade 2 (sem espaços): \n");
    scanf("%s", &cidade2);

    printf("Digite a população da cidade 2: \n");
    scanf("%d", &populacao2);

    printf("Digite a área da cidade 2 em km²: \n");
    scanf("%f", &area2);

    printf("Digite o PIB da cidade 2 em bilhões: \n");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turísticos da cidade 2: \n");
    scanf("%d", &pontosTuristicos2);
    
    printf("\n***Exibição carta 1***\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de pontos turísticos: %d\n", pontosTuristicos1);

    printf("\n***Exibição carta 2***\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de pontos turísticos: %d\n", pontosTuristicos2);    


    if(populacao1, area1 > populacao2, area2 ){
        printf("A densidade populacional da cidade 1 é maior que a densidade populacional da cidade 2.\n");
        printf("A carta 1 Venceu!");
    } else {
        printf(" A densidade populacional da cidade 2 é maior que a densidade populacional da cidade 1.\n");
        printf("A carta 2 Venceu!");
    }


    if(pib1, populacao1 > pib2, populacao2 ){
        printf("O PIB per capita da cidade 1 é maior que o PIB per capita da cidade 2.\n");
        printf("A carta 1 Venceu!\n");
    } else {
        printf("O PIB per capita da cidade 2 é maior que o PIB per capita da cidade 1.\n");
        printf("A carta 2 Venceu!\n");
    }






    printf("\nBONS ESTUDOS!!!\n");

    return 0; 
}

