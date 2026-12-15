#include <stdio.h>
#include <stdlib.h>
int money;
int axe = 0;

int randdice(void) 
{
    return (rand() % 32);
}

int dice() 
{
    int diceNumber;
    diceNumber = randdice();
    printf("\nİF WANT ROLL DİCE WRİTE YOUR NUMBER (0-32)\n.");
    int diceinputs;
    scanf("%d", &diceinputs);
    if (diceinputs == diceNumber) {
        money = money + 100;
    } else {
        printf("\nyou are wrong real number is %d\n", diceNumber);
        return 0;
    }
}

int randmine(void)
{
    return (rand() % 5);
}

int mine() 
{
    int mineMoney;
    mineMoney = randmine();
    money = money + mineMoney;
}

int randmath(void)
{
    return (rand() % 1000);
}
int mathquest()
{
    int number1 = randmath();
    int number2 = randmath();
    int sum = number1 + number2;
    int mathInput;
    printf("\nWrite the sum of these two numbers: %d + %d\n", number1, number2);
    scanf("%d", &mathInput);
    if (mathInput == sum) {
        money = money + 50;
    } else {
        printf("\nwrong answer : true anser is %d and you write %d\n", sum, mathInput);
        return 0;
    }


}

int randaxe(void) 
{
    return (rand() % 40);
}

int forest() 
{
    if (axe == 0) 
    {
        printf("\nsorry you dont have axe...\n");
        return 0;
    
    } else {
        int forestmoney = randaxe();
        int forest1;
        forest1 = money + forestmoney * axe;
        if (forestmoney >= 200) {
            money = money + 200;
        } else {
        money = forest1;
        }
    }
}