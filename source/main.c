#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "include/battle.h"
#include "money.h"
#include "buy.h"
#include "save.h"
#include "battle.h"

int main(void) 
{
    printf("WELCOME HACKPATATO-RPG\n");    
    srand((unsigned int)time(NULL));
    load_game();
    int choice = -1;

    while (choice != 0) {
        printf("Money: %d | Axe: %d | Blahaj: %d | Potion: %d | sword : %d\n", money, axe, blahaj, potion, sword);
        printf("1 - dice game (dice) \n");
        printf("2 - mine (mine) \n");
        printf("3 - math quiz (math) \n");
        printf("4 - forest (forest) [need axe!] \n");
        printf("5 - market (market) \n");
        printf("6 - arena (arena) \n");

        printf("0 - EXİT AND SAVE \n");

        if (scanf("%d", &choice) != 1) {
            printf("GecInvalid entry! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                dice();
                break;
            case 2:
                mine();
                break;
            case 3:
                mathquest();
                break;
            case 4:
                forest();
                break;
            case 5:
                buy();
                break;
            case 6:
                battle();
                break;
            case 0:
                save_game();
                printf("Exiting the game...\n");
                break;
            default:
                printf("THERE IS NO SUCH OPTION.\n");
                break;
        }
    }

    return 0;
}