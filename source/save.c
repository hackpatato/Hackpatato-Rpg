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

    fprintf(fp, "%d %d %d\n", money, axe, blahaj);
    fclose(fp);
    printf("Game saved (%s).\n", SAVE_FILE);
}

void load_game(void)
{
    FILE *fp = fopen(SAVE_FILE, "r");
    if (fp == NULL) {
        return;
    }

    int saved_money, saved_axe, saved_blahaj;
    if (fscanf(fp, "%d %d %d", &saved_money, &saved_axe, &saved_blahaj) == 3) {
        money = saved_money;
        axe = saved_axe;
        blahaj = saved_blahaj;
        printf("Game save loaded successfully! Money: %d | Axe: %d | Blahaj: %d\n", money, axe, blahaj);
    }

    fclose(fp);
}