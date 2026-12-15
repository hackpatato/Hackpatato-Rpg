#include <stdio.h>
extern int money;
int blahaj = 0;
extern int axe;
int sword = 0;
int potion = 0;



int buy() 
{
    int userWant = -1;

    while (userWant != 0) {
        printf("1 - buy blahaj (9999) \n");
        printf("2 - axe (200) \n");
        printf("3 - sword (600) \n");
        printf("4 - potion (300) \n");
  

    int userWant;
    scanf("%d", &userWant);
        if (scanf("%d", &userWant) != 1) {
            printf("\nInvalid entry! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (userWant) {
            case 1:
                if (money >= 9999) {
                    money = money - 9999;
                    blahaj = blahaj + 1;
                    printf("\nyou buyyed blahaj\n");
                } else {
                    printf("\nYou don't have enough money\n");
                }
                break;
            case 2:
                if (money >= 200) {
                    money = money - 200;
                    axe = axe + 1;
                    printf("\nyou buyyed axe\n");

                } else {
                    printf("\nYou don't have enough money\n");
                }
                break;
            case 3:
                if (money >= 600) {
                    money = money - 600;
                    sword = sword + 1;
                    printf("\nyou buyyed sword\n");
                } else {
                    printf("\nYou don't have enough money\n");
                }
                break;
            case 4:
                if (money >= 300) {
                    money = money - 300;
                    potion = potion + 1;
                    printf("\nyou buyyed sword\n");

                } else {
                    printf("\nYou don't have enough money\n");

                }
                break;

            default:
                printf("THERE IS NO SUCH OPTION.\n");
                break;
        }
    }
}