#include <stdio.h>
extern int money;
int blahaj = 0;
extern int axe;


int buy() 
{
    int axeprice = 200;    
    printf("\nwelcome . what yo want to buy ? blahaj or axe?( if you want blahaj press 1 , if you want axe press 2)\n");
    int userWant;
    scanf("%d", &userWant);
    if (userWant == 1 || userWant == 2) {
        if (userWant == 1) {
            if (money == 9999) {
                blahaj = blahaj + 1;  
                money = money - 9999;

            } else {
            printf("\nYou don't have enough money . blahaj price is 9999 and your money only %d\n", money);
            }
        } else {
        if (money == axeprice) {
            printf("\ncongratulations, you have an axe, you can enter the forest with it\n");
            axe = axe + 1;
            money = money - axeprice;
        } else {
        printf("\nYou don't have enough money. axe price is %d and you have %d money\n", axeprice, money);
        }
        }
    
    } else {
    printf("\nwtf? you write %d\n", userWant);
    }
    return 0;
}