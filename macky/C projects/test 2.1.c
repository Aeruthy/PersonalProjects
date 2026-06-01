#include <stdio.h>
#include <stdlib.h>
 
void Splash(); 
void set1();        
void set2();        
void act1_1();    
void act1_2(); 
void act1_3();
void act1_4();
void act1_5();
void act2_1();    
void act2_2(); 
void act2_3();
void act2_4();
void act2_5();

int main() {
    char choice;

    Splash();
  puts("PRESS ENTER TO CONTINUE.....");
    getchar();

  
    do {
        system("cls"); 
        puts("MAIN MENU");
        puts("1. SET 1");
        puts("2. SET 2");
        puts("0. Exit");
        puts("Enter your choice:");

        choice = getchar(); 
        getchar(); 

          if (choice == '1') {
            set1();
        } else if (choice == '2') {
            set2();
        } else if (choice == '0') {
            puts("Exiting Program...");
            exit(0);
        } else {
            puts("Invalid choice! Try again.");
        }
        getchar();
    } while (choice != '0');

    return 0;
}



void set1()
{
 int choice;

 do
   {   
     system("cls");
     puts("ACTIVITY 1"); 
     puts("1. CALCULATE HOW MANY YEARS,WEEKS AND DAYS IN THE GIVEN DAY");
     puts("2. AVERAGE VALUE OF WEIGHT AND NO. OF ITEMS");        
     puts("3. EMPLOYEE'S SALARY");
     puts("4. AMOUNT OF BILLS AND COINS IN A GIVEN NUMBER");
     puts("5. CONVERT GIVEN SECONDS INTO HOURS,MINUTES,SECONDS");
     puts("0. GO BACK");
     puts("Enter your choice:");



         choice = getchar(); 
         getchar(); 

         if (choice == '1') {
        act1_1();
     } else if (choice == '2') {
        act1_2();
     } else if (choice == '3') {
        act1_3();
     } else if (choice == '4') {
        act1_4();
     } else if (choice == '5') {
        act1_5();
     } else if (choice == '0') {
        puts("Press ENTER to Return to Main Menu");
     } else {
        puts("Invalid choice! Try again.");
     }

        

    }     while (choice != '0');
        
    return ;
}

 

void act1_1()
{

    int days; 
    
     system("cls");
    
	printf("Enter The Number of Days: ", days);
	scanf("%d", &days);
	while ((getchar()) != '\n');

	
	int year = days / 365; 
    int remainingdays = days % 365; 
    int weeks = remainingdays / 7;
    remainingdays = remainingdays % 7;
	 
    printf("\nYears: %d\n", year); 
    printf("Weeks: %d\n", weeks); 
    printf("Days: %d\n", remainingdays); 

printf("\nPress Enter to return to the menu.");
    getchar();

    return ;
}

void act1_2() 
{ 
    float w1; 
	float w2; 
	float n1; 
	float n2; 
	float ave;

 system("cls");

   printf("Weight of Item 1: ");
   scanf("%f", &w1);
   printf("Number of Item 1: ");
   scanf("%f", &n1);
   printf("Weight of Item 2: ");
   scanf("%f", &w2);
   printf("Number of Item 2: ");
   scanf("%f", &n2);
   while ((getchar()) != '\n');
   
   
    ave = (w1 * n1 + w2 * n2) / (n1 + n2);

    printf("Average Value = %.6f\n", ave);

printf("\nPress Enter to return to the menu.");
    getchar();

    return ;
}

void act1_3()
{
	
    char eID [11];
	int hours;
	float rate = 15000.0f;
	float salary;
	
	 system("cls");
	
	printf("Enter Employee's ID: ");
	scanf("%s", &eID);
	printf("Enter How Many Hours Worked: ");
	scanf("%d", &hours);
    while ((getchar()) != '\n');
	
	salary = hours * rate;
	
	printf("\nEmployee's ID: %s", eID);
	printf("\nEmpolyee's Salary: %.2f\n", salary);
	
	printf("\nPress Enter to return to the menu.");
    getchar();
	
	return ;
	
}

void act1_4()
{
int amount;
	system("cls");
	printf("Enter the amount: "); 
    scanf("%d", &amount);
    while ((getchar()) != '\n');
    
    
	int bills1000; 
	int bills500;
	int bills200;
	int bills100;
	int bills50;
	int bills20;
	int coins10;
	int coins5; 
	int coins1;

     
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

 system("cls");
    printf("\nThere are:\n");
    printf("%d pcs of 1000.00 bills\n", bills1000);
    printf("%d pcs of 500.00 bills\n", bills500);
    printf("%d pcs of 200.00 bills\n", bills200);
    printf("%d pcs of 100.00 bills\n", bills100);
    printf("%d pcs of 50.00 bills\n", bills50);
    printf("%d pcs of 20.00 bill\n", bills20);
    printf("%d pcs of 10.00 coins\n", coins10);
    printf("%d pcs of 5.00 coins\n", coins5);
    printf("%d pcs of 1.00 coins\n", coins1);

printf("\nPress Enter to return to the menu.");
    getchar();

    return ;
}

void act1_5()
{
    int seconds;
 
  system("cls");
    
    printf("\nEnter the integer(seconds) you want to convert: ");
    scanf("%d", &seconds);
    
    int hours = seconds / 3600;
    int remainingseconds = seconds % 3600;
    int minutes = remainingseconds / 60;
    remainingseconds %= 60;
    
	while ((getchar()) != '\n');
    
	printf("\nH:M:S - %d:%d:%d\n", hours, minutes, remainingseconds);
    
    printf("\nPress Enter to return to the menu.");
    getchar();
    
    return ;
}






void set2()
{
 int choice;

 do
   {   
     system("cls");
     puts("ACTIVITY 2"); 
     puts("1. NEGATIVE NUMBER OR GREATER THAN 80");
     puts("2. SUM OF ALL ODD NUMBERS");        
     puts("3. EVEN NUMBERS BETWEEN 1-50");
     puts("4. NUMBER OF POSITIVE AND NEGATIVE NUMBERS");
     puts("5. AVERAGE AND NUMBER OF POSITIVE NUMBERS");
     puts("0. GO BACK");
     puts("Enter your choice:");



         choice = getchar(); 
         getchar(); 

         if (choice == '1') {
    act2_1();
     } else if (choice == '2') {
        act2_2();
     } else if (choice == '3') {
        act2_3();
     } else if (choice == '4') {
        act2_4();
     } else if (choice == '5') {
        act2_5();
     } else if (choice == '0') {
        puts("Press ENTER to Return Main Menu");
     } else {
        puts("Invalid choice! Try again.");
     }
 
    }     while (choice != '0');
        
        
    
 return ;    
}

void act2_1()
{
int n;

system("cls");

printf("Input an integer: ");
scanf("%d", &n);
while ((getchar()) != '\n');

if (n < 0 || n > 80) 
printf("\nError: Then number is negative or greater than 80\n");
 else if (n >= 0, n <= 20) 
 printf("\nRange [0, 20]\n");
 else if (n >= 21, n <= 40) 
 printf("\nRange [21, 40]\n");
 else if (n >= 41, n <= 60)  
 printf("\nRange [41, 60]\n");
 else if (n >= 61, n <= 80)
 printf("\nRange [61, 80]\n");

printf("\nPress Enter to return to the menu.");
    getchar();
    
	return ;
    
}

void act2_2()
{
 int number; 
 int sum = 0;

system("cls");

 for (int i = 1; i <= 5; i++) 
 {printf("Input the %d number: ", i);
 scanf("%d", &number);
while ((getchar()) != '\n');

 if (number % 2 != 0) 
 sum += number;
}
 printf("Sum of all odd values: %d\n", sum);

printf("\nPress Enter to return to the menu.");
    getchar();

 return ;
}

void act2_3()
{

system("cls");

printf("Even numbers between 1 to 50 (inclusive):\n");
for (int number = 1; number <= 50; number++) 
if (number % 2 == 0) 
{printf("%d ", number);}

printf("\n");
   
   printf("\nPress Enter to return to the menu.");
    getchar();
   
return ;
}

void act2_4()
{
 int number;
 int positive = 0;
 int negative = 0;

system("cls");

 for (int i = 1; i <= 5; i++) 
 {printf("Input the %d number: ", i);
 scanf("%d", &number);
while ((getchar()) != '\n');

 if (number > 0) 
 positive++; 
  else if (number < 0)
 negative++;
 }

 printf("Number of positive numbers: %d\n", positive);
 printf("Number of negative numbers: %d\n", negative);
 
 printf("\nPress Enter to return to the menu.");
    getchar();
 
 return ;
 
}

void act2_5()
 {
    int number;
    int sum = 0;
	int positive = 0;

system("cls");

    for (int i = 1; i <= 5; i++) 
	{
    printf("Input the %d number: ", i);
    scanf("%d", &number);
while ((getchar()) != '\n');

    if (number > 0) 
	
	{
	sum += number;
    positive++;}
    }

    if (positive > 0) {
    float average = (float)sum / positive;
    
    printf("Number of positive numbers: %d\n", positive);
    printf("Average value of the said positive numbers: %.2f\n", average);
    } 
	else {printf("No positive numbers were entered.\n");}
    
    printf("\nPress Enter to return to the menu.");
    getchar();

	return ;
	
}






































































































#include "myHeader.h"
#define DEL 30
#define DEL2 100

void Splash()
{
	
	int x = 0;
	int y = 0;
	int i = 0;
	int a = 0;
	
	clrscr();
	//top horizontal line
	setColorTo(9);
	for(i=5; i<=70; i++)
	{gotoxy(i,3);
	printf("%c",219);
	delay(DEL);
	}
	
	//right vertical line
	setColorTo(9);
	for(i=4; i<=21; i++)
	{gotoxy(70,i);	
	printf("%c",219);
	delay(DEL);}

	//bottom horizontal line
	setColorTo(9);
	for(i =69; i >=5; i--)
	{gotoxy(i,21);
	printf("%c",219);
	delay(DEL);}

    //left vertical line 
    setColorTo(9);
    for(i=20; i>=4; i--)
    {gotoxy(5,i);
    printf("%c",219);
    delay(DEL);}
    
    
	//letter j up to down
    setColorTo(2);
	for(i=6; i<=16; i++)
	{gotoxy(18,i);
	printf("%c",219);
	delay(DEL);}   
        
	for(i =6; i <=16; i++) 
	{gotoxy(19, i);
    printf("%c", 219);
    delay(DEL);}
    
	//letter j right to left
	for(i = 17; i >= 11; i--) 
	{ gotoxy(i,16);
    printf("%c",219);
    delay(DEL);}
    
	//letter j down to up
    for(i=9; i<=10; i++)
    {gotoxy(i,15);
    printf("%c",219);
	delay(DEL);}
	
	for(i=9; i<=10; i++)
    {gotoxy(i,16);
    printf("%c",219);
	delay(DEL);}
  
    
	
	//letter d straight down to up
    setColorTo(1);
	for(i=16; i>=6; i--)
	{gotoxy(25,i);
	printf("%c",219);
	delay(DEL);}   
        
	for(i=16; i>=6; i--) 
	{gotoxy(24, i);
    printf("%c", 219);
    delay(DEL);}

    //letter d top left to right
	for(i=26; i <=31; i++)
    {gotoxy(i,6);
    printf("%c", 219);
    delay(DEL);}
    
	//letter d up to down
    for(i=7; i<=15; i++)
	{gotoxy(32,i);
	printf("%c",219);
	delay(DEL);}   

    //letter d bottom right to left
    for(i=31; i>=25; i--)
    {gotoxy(i,16);
    printf("%c",219);
	delay(DEL);}
	
   
   
    //letter v
    setColorTo(12);
	for(i=38; i<=39; i++)
    {gotoxy(i,6);
    printf("%c",219);
	delay(DEL);}
	
	for(i=38; i<=39; i++)
    {gotoxy(i,7);
    printf("%c",219);
	delay(DEL);}

    for(i=38; i<=39; i++)
    {gotoxy(i,8);
    printf("%c",219);
	delay(DEL);}
	
	for(i=38; i<=39; i++)
    {gotoxy(i,9);
    printf("%c",219);
	delay(DEL);}
	
	for(i=38; i<=39; i++)
    {gotoxy(i,10);
    printf("%c",219);
	delay(DEL);}
	
	for(i=38; i<=39; i++)
    {gotoxy(i,11);
    printf("%c",219);
	delay(DEL);}
	
	for(i=38; i<=39; i++)
    {gotoxy(i,12);
    printf("%c",219);
	delay(DEL);}
	
	for(i=39; i<=40; i++)
    {gotoxy(i,13);
    printf("%c",219);
	delay(DEL);}
	
	for(i=40; i<=41; i++)
    {gotoxy(i,14);
    printf("%c",219);
	delay(DEL);}
	
	for(i=41; i<=42; i++)
    {gotoxy(i,15);
    printf("%c",219);
	delay(DEL);}
	
	for(i=42; i<=44; i++)
    {gotoxy(i,16);
    printf("%c",219);
	delay(DEL);}
	
	for(i=44; i<=45; i++)
    {gotoxy(i,15);
    printf("%c",219);
	delay(DEL);}
	
    for(i=45; i<=46; i++)
    {gotoxy(i,14);
    printf("%c",219);
	delay(DEL);}
	
	for(i=46; i<=47; i++)
    {gotoxy(i,13);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,12);
    printf("%c",219);
	delay(DEL);}
	
    for(i=47; i<=48; i++)
    {gotoxy(i,11);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,10);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,9);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,8);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,7);
    printf("%c",219);
	delay(DEL);}
	
	for(i=47; i<=48; i++)
    {gotoxy(i,6);
    printf("%c",219);
	delay(DEL);}
	
	
	
	//full name under initials	
	setColorTo(15);
	for(i=12; i<=12; i++)
	{gotoxy(i,18);
	printf("JUSTINE");
	delay(DEL2);}

	for(i=27; i<=27; i++)
	{gotoxy(i,18);
	printf("DEL");
	delay(DEL2);}

	for(i=41; i<=41; i++)
	{gotoxy(i,18);
	printf("VALLE");
	delay(DEL2);}




setColorTo(15);
gotoxy(0, 27);

return ;

} 
