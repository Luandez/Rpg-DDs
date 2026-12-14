//criando um game rpg
#include <stdio.h>
#include <stdbool.h>

//funcoes para organizar a logica do game

void boas_vindas(char name[15])
{
    printf("\tBoas vindas %s ao mundo de Dourados - Ms\n", name);
}

void abrir_menu()
{
    printf("\tMENU:\n");
    printf("Selecione uma opção:\n");
    printf("1 - Iniciar jogo\n");
    printf("2 - Abrir Menu\n");
    printf("3 - Créditos\n");
    printf("4 - Sair do jogo\n");
}


int main(void)
{
    char name_player[15];
    int opcao;

    //printf("Nome do player: ");
    //fflush(stdout);
    //scanf("%s", name_player);
    
    //boas_vindas(name_player);
    
    //implementando ideia
    do
    {
        printf("Selecionar opção: ");
        fflush(stdout);
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                boas_vindas(name_player);
                break;
        }

    } while (opcao != 4);

    return 0;
}