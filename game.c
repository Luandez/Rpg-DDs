//RPG: As Ruínas de Eldoria desenvolvendo para teste
#include <stdio.h>
#include <stdlib.h>

void menu_principal()
{
    printf("1. Iniciar jogo\n");
    printf("2. Carregar jogo\n");
    printf("3. Créditos\n");
    printf("4. Sair\n");
}

int main(void)
{
    int opcao;
    char name_player[15];
    int hit_points, atack, defense, potion;

    do 
    {
        printf("MENU PRINCIPAL\n");
        menu_principal();
        printf("Selecionar opcao: ");
        fflush(stdout);
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            printf("Vamos começar nossa aventura então por favor informe:\n");
            priontf("Qual o nome do personagem: ");
            fflush(stdout);
            scanf("%s", name_player);

            printf("Quantos pontos de vida o jogador terá: ");
            fflush(stdout);
            scanf("%d", )

        }

    } while (opcao != 4);

    return 0;
}