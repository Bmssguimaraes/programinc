#include <stdio.h>

int main() {
    // Variáveis para a Carta 1
    char continente1;
    char codigo1[4];
    char nome_pais1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontos_turisticos1;
    
    // Variáveis para a Carta 2
    char continente2;
    char codigo2[4];
    char nome_pais2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontos_turisticos2;
    
    // Cabeçalho do programa
    printf("=== SUPER TRUNFO DE PAÍSES ===\n");
    printf("Cadastro de Cartas\n\n");
    
    // Entrada de dados para a Carta 1
    printf("--- CARTA 1 ---\n");
    
    printf("Continente (A-África, E-Europa, N-América do Norte, S-América do Sul, O-Oceania, A-Ásia): ");
    scanf(" %c", &continente1);
    
    printf("Código da Carta (ex: A01, E02): ");
    scanf("%s", codigo1);
    
    printf("Nome do País: ");
    scanf(" %[^\n]", nome_pais1);
    
    printf("População: ");
    scanf("%d", &populacao1);
    
    printf("Área (em km²): ");
    scanf("%f", &area1);
    
    printf("PIB (em bilhões de dólares): ");
    scanf("%f", &pib1);
    
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos1);
    
    printf("\n");
    
    // Entrada de dados para a Carta 2
    printf("--- CARTA 2 ---\n");
    
    printf("Continente (A-África, E-Europa, N-América do Norte, S-América do Sul, O-Oceania, A-Ásia): ");
    scanf(" %c", &continente2);
    
    printf("Código da Carta (ex: A01, E02): ");
    scanf("%s", codigo2);
    
    printf("Nome do País: ");
    scanf(" %[^\n]", nome_pais2);
    
    printf("População: ");
    scanf("%d", &populacao2);
    
    printf("Área (em km²): ");
    scanf("%f", &area2);
    
    printf("PIB (em bilhões de dólares): ");
    scanf("%f", &pib2);
    
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos2);
    
    printf("\n");
    
    // Exibição dos dados da Carta 1
    printf("=== CARTAS CADASTRADAS ===\n");
    printf("Carta 1:\n");
    printf("Continente: %c\n", continente1);
    printf("Código: %s\n", codigo1);
    printf("Nome do País: %s\n", nome_pais1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de dólares\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos1);
    
    printf("\n");
    
    // Exibição dos dados da Carta 2
    printf("Carta 2:\n");
    printf("Continente: %c\n", continente2);
    printf("Código: %s\n", codigo2);
    printf("Nome do País: %s\n", nome_pais2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de dólares\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos2);
    
    printf("\n=== FIM DO CADASTRO ===\n");
    
    return 0;
}
