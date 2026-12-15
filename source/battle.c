#include <stdio.h>
#include <stdlib.h>


extern int sword;
extern int potion;
extern int money;

int wolf(void)
{
    return (rand() % 10);
}
int goblin(void)
{
    return (rand() % 15);
}
int golem(void)
{
    return (rand() % 20);
}
int bear(void)
{
    return (rand() % 23);
}
int bandit(void)
{
    return (rand() % 41);
}
int mobspawn(void)
{
    return (rand() % 5);
}

/*
1 wolf
2 goblin
3 golem
4 bear
5 bandit
*/


int battle() 
{
    if (sword >= 0)
    {
    int battlechoice = -1;
    int damage;

    int healt = 100;
    printf("Welcome to the arena. Every time you enter the arena, your health becomes 100.");

    int whatMob;
    whatMob = mobspawn();
    if (whatMob == 1) {
        printf("You fought the wolf and you won");
        damage = wolf();
        healt = healt - damage;
        money = money + 30;
   
    }
        if (whatMob == 2) {
        printf("You fought the goblin and you won ");
        damage = goblin();
        healt = healt - damage;
        money = money + 54;

    
    }
        if (whatMob == 3) {
        printf("You fought the golem and you won");
        damage = golem();
        healt = healt - damage;
        money = money + 50;

    
    }
        if (whatMob == 4) {
        printf("You fought the bear and you won");
        damage = bear();
        healt = healt - damage;
        money = money + 42;
    
    }
        if (whatMob == 5) {
        printf("You fought the bandit and you won");
        damage = bandit();
        healt = healt - damage;
        money = money + 84;
    
    }
    if (healt <= 0) {
        printf("game over...");
        if (money <= 1000) {
            if (money <= 500) {
                if (money <= 300) {
                    printf("You lost nothing because you are poor");
                    return 0;
                }
                money = money - 70 ;
                printf("You lost 40 money");
            }
            money = money - 120 ;
            printf("You lost 70 money");
        
        }
        return 0;
    }
    } else {
    printf("you dont have a sword. buy one");
    return 0;
    }
 
}


