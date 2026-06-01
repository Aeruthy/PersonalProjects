#include <stdio.h>

int main() {
    int amount;
    int bills1000, bills500, bills200, bills100, bills50, bills20;
    int coins10, coins5, coins1;

    printf("Input the amount: ");
    scanf("%d", &amount);

    bills1000 = amount / 1000;
    amount = amount % 1000;

    bills500 = amount / 500;
    amount = amount % 500;

    bills200 = amount / 200;
    amount = amount % 200;

    bills100 = amount / 100;
    amount = amount % 100;

    bills50 = amount / 50;
    amount = amount % 50;

    bills20 = amount / 20;
    amount = amount % 20;

    coins10 = amount / 10;
    amount = amount % 10;

    coins5 = amount / 5;
    amount = amount % 5;

    coins1 = amount; 
    
    printf("There are:\n");
    printf("%d pcs of 1000.00 bills\n", bills1000);
    printf("%d pcs of 500.00 bills\n", bills500);
    printf("%d pcs of 200.00 bills\n", bills200);
    printf("%d pcs of 100.00 bills\n", bills100);
    printf("%d pcs of 50.00 bills\n", bills50);
    printf("%d pcs of 20.00 bill or coin\n", bills20);
    printf("%d pcs of 10.00 coins\n", coins10);
    printf("%d pcs of 5.00 coins\n", coins5);
    printf("%d pcs of 1.00 coins\n", coins1);

    return 0;
}

