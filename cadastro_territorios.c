#include <stdio.h>
#include <string.h>

struct Territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

int main() {
    struct Territorio territorios[5];

    printf("====================================================\n");
    printf("   Bem-vindo ao Cadastro Manual de Territorios!  \n");
    printf("====================================================\n\n");

    // --- CADASTRO MANUAL UM A UM (VERSÃO CORRIGIDA) ---

    // Cadastrando o PRIMEIRO território (índice 0)
    printf("--- Cadastrando o Territorio 1 de 5 ---\n");
    printf("Digite o nome: ");
    // O espaço antes de %s limpa o buffer do teclado (remove o "Enter" anterior)
    scanf(" %s", territorios[0].nome); 
    printf("Digite a cor: ");
    scanf(" %s", territorios[0].cor);
    printf("Digite as tropas: ");
    scanf("%d", &territorios[0].tropas);
    printf("\n");

    // Cadastrando o SEGUNDO território (índice 1)
    printf("--- Cadastrando o Territorio 2 de 5 ---\n");
    printf("Digite o nome: ");
    scanf(" %s", territorios[1].nome);
    printf("Digite a cor: ");
    scanf(" %s", territorios[1].cor);
    printf("Digite as tropas: ");
    scanf("%d", &territorios[1].tropas);
    printf("\n");

    // (O mesmo padrão se repete para os outros 3 territórios)

    // Cadastrando o TERCEIRO território (índice 2)
    printf("--- Cadastrando o Territorio 3 de 5 ---\n");
    printf("Digite o nome: ");
    scanf(" %s", territorios[2].nome);
    printf("Digite a cor: ");
    scanf(" %s", territorios[2].cor);
    printf("Digite as tropas: ");
    scanf("%d", &territorios[2].tropas);
    printf("\n");

    // Cadastrando o QUARTO território (índice 3)
    printf("--- Cadastrando o Territorio 4 de 5 ---\n");
    printf("Digite o nome: ");
    scanf(" %s", territorios[3].nome);
    printf("Digite a cor: ");
    scanf(" %s", territorios[3].cor);
    printf("Digite as tropas: ");
    scanf("%d", &territorios[3].tropas);
    printf("\n");

    // Cadastrando o QUINTO território (índice 4)
    printf("--- Cadastrando o Territorio 5 de 5 ---\n");
    printf("Digite o nome: ");
    scanf(" %s", territorios[4].nome);
    printf("Digite a cor: ");
    scanf(" %s", territorios[4].cor);
    printf("Digite as tropas: ");
    scanf("%d", &territorios[4].tropas);
    printf("\n");

    printf("Cadastro finalizado com sucesso!\n");

    // --- EXIBIÇÃO DOS DADOS (Esta parte provavelmente já estava certa) ---
    printf("\n============================================\n");
    printf("     Listando Territorios Cadastrados      \n");
    printf("============================================\n\n");

    // Mostrando os 5 territórios
    printf("Territorio: %s, Cor: %s, Tropas: %d\n", territorios[0].nome, territorios[0].cor, territorios[0].tropas);
    printf("--------------------------------------\n");
    printf("Territorio: %s, Cor: %s, Tropas: %d\n", territorios[1].nome, territorios[1].cor, territorios[1].tropas);
    printf("--------------------------------------\n");
    printf("Territorio: %s, Cor: %s, Tropas: %d\n", territorios[2].nome, territorios[2].cor, territorios[2].tropas);
    printf("--------------------------------------\n");
    printf("Territorio: %s, Cor: %s, Tropas: %d\n", territorios[3].nome, territorios[3].cor, territorios[3].tropas);
    printf("--------------------------------------\n");
    printf("Territorio: %s, Cor: %s, Tropas: %d\n", territorios[4].nome, territorios[4].cor, territorios[4].tropas);
    printf("--------------------------------------\n");

    return 0;
}