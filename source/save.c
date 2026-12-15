#include <stdio.h>
#include "save.h"
#define SAVE_FILE "save.txt"

void save_game(void)
{
    FILE *fp = fopen(SAVE_FILE, "w");
    if (fp == NULL) {
        printf("save error!\n");
        return;
    }

    fprintf(fp, "%d %d %d %d %d \n", money, axe, blahaj, potion, sword);
    fclose(fp);
    printf("Game saved (%s).\n", SAVE_FILE);
}

void load_game(void)
{
    FILE *fp = fopen(SAVE_FILE, "r");
    if (fp == NULL) {
        return;
    }

    int saved_money, saved_axe, saved_blahaj, saved_potion, saved_sword;
    if (fscanf(fp, "%d %d %d %d %d", &saved_money, &saved_axe, &saved_blahaj, &saved_potion, &saved_sword) == 5) {
        money = saved_money;
        axe = saved_axe;
        blahaj = saved_blahaj;
        potion = saved_potion;
        sword = saved_sword;
        printf("Game save loaded successfully! Money: %d | Axe: %d | Blahaj: %d | Potion: %d | sword : %d\n", money, axe, blahaj, potion, sword);
    }

    fclose(fp);
}