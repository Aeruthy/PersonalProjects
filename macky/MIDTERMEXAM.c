

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>
#include <windows.h>
#include "myHeader.h"


#define WIDTH 80
#define HEIGHT 20
#define DEL 1
void splash();
void Kampitan();
void Espiritu();
void Bornilla();
void Sigalat();
void Silva();
void SetA();
void SetB();
void drawBorder() {
   
    system("cls");
   int i;
   

   	//display a top line
	setColorTo(11);
	for(i=8; i<=100; i++)
	{
		gotoxy(i,5);
		printf("%c",178);
		delay(DEL);
    }
    //to bottom line
	for(i=6; i<=22; i++)
	{
		gotoxy(100,i);
		printf("%c",178);
		delay(DEL);
    }
    //bottom line
	for(i=100; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",178);
		delay(DEL);
	}
	//to top line
	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",178);
		delay(DEL);
	}
	
	for(i=8; i<=100; i++)
	{
		gotoxy(i,17);
		printf("%c",178);
		delay(DEL);
	}

	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
	}
	
		{
	
		setColorTo(7);
	gotoxy(11,20);
	printf("KAMPITAN");
	
	setColorTo(1);
	gotoxy(21,20);
	printf("ESPIRITU");
	
	setColorTo(5);
	gotoxy(32,20);
	printf("BORNILLA");
	
	setColorTo(3);
	gotoxy(44,20);
	printf("SIGALAT");
	
	setColorTo(6);
	gotoxy(56,20);
	printf("SILVA");
	

	
	setColorTo(4);
	for (i = 7; i <= 7; i++) {
		gotoxy(74, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 8; i <= 8; i++) {
		gotoxy(75, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
		for (i = 7; i <= 7; i++) {
		gotoxy(76, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 7; i <= 7; i++) {
		gotoxy(95, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 8; i <= 8; i++) {
		gotoxy(96, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
		for (i = 7; i <= 7; i++) {
		gotoxy(97, i); 
		printf("%c", 178);
		delay(DEL);
       }

	}
      
    	setColorTo(6);
	for(i=80; i<=91; i++)
	{
		gotoxy(i,8);
		printf("%c",178);
		delay(DEL);
    }
   
    for(i=79; i<=92; i++)
	{
		gotoxy(i,9);
		printf("%c",178);
		delay(DEL);
    }
      
    for(i=78; i<=93; i++)
	{
		gotoxy(i,10);
		printf("%c",178);
		delay(DEL);
    }  
      setColorTo(2);
     for(i=77; i<=94; i++)
	{
		gotoxy(i,11);
		printf("%c",178);
		delay(DEL);
    }
      
    setColorTo(4);
     for(i=76; i<=95; i++)
	{
		gotoxy(i,12);
		printf("%c",178);
		delay(DEL);
    }  
      
   	setColorTo(6);
     for(i=78; i<=93; i++)
	{
		gotoxy(i,13);
		printf("%c",178);
		delay(DEL);
    }    
      
      
     for(i=79; i<=92; i++)
	{
		gotoxy(i,14);
		printf("%c",178);
		delay(DEL);
    }  
      
    	for(i=80; i<=91; i++)
	{
		gotoxy(i,15);
		printf("%c",178);
		delay(DEL);
    }  
      
      

} 

void drawBorder2() {
    system("cls");
    int i;

    // top line
    setColorTo(4);
    for (i = 8; i <= 72; i++) {
        gotoxy(i, 5);
        printf("%c", 178);
        delay(DEL);
    }

    // kanan vertical line
    setColorTo(4);
    for (i = 6; i <= 22; i++) {
        gotoxy(72, i);
        printf("%c", 178);
        delay(DEL);
    }

    // Bottom
    setColorTo(4);
    for (i = 72; i >= 8; i--) {
        gotoxy(i, 23);
        printf("%c", 178);
        delay(DEL);
    }

    // vertical
    setColorTo(4);
    for (i = 22; i >= 6; i--) {
        gotoxy(8, i);
        printf("%c", 178);
        delay(DEL);
    }
}


int main() {
    char choice;
    srand(time(NULL));

    splash();
    setColorTo(14);
    gotoxy(8, 28);
    printf("PRESS ENTER TO CONTINUE.....");
    getchar();

    do {
        system("cls");
        drawBorder();
        int centerX = WIDTH / 2 - 7;
        int startY = HEIGHT / 2 - 4;

        setColorTo(14);
        gotoxy(centerX, startY);
        printf("MAIN MENU");
        gotoxy(centerX - 4, startY + 2);
        printf("1. Splash Kampitan");
        gotoxy(centerX - 4, startY + 3);
        printf("2. Splash Espiritu");
        gotoxy(centerX - 4, startY + 4);
        printf("3. Splash Bornilla");
        gotoxy(centerX - 4, startY + 5);
        printf("4. Splash Sigalat");
        gotoxy(centerX - 4, startY + 6);
        printf("5. Splash Silva");
        gotoxy(centerX - 4, startY + 7);
        printf("6. SET A");
        gotoxy(centerX - 4, startY + 8);
        printf("7. SET B");
        gotoxy(centerX - 4, startY + 9);
        printf("0. EXIT");
        gotoxy(centerX - 4, startY + 10);
        printf("Enter your choice: ");

        gotoxy(centerX + 15, startY + 10);
        choice = getchar();
        getchar(); // To consume the newline character

        switch (choice) {
            case '1': 
                gotoxy(77, 20);
                printf("Splash Kampitan...");
                getchar();
                Kampitan();
                break;

            case '2': 
                gotoxy(77, 20);
                printf("Splash Espiritu...");
                getchar();
                Espiritu();
                break;

            case '3': 
                gotoxy(77, 20);
                printf("Splash Bornilla...");
                getchar();
                Bornilla();
                break;

            case '4': 
                gotoxy(77, 20);
                printf("Splash Sigalat...");
                getchar();
                Sigalat();
                break;

            case '5': 
                gotoxy(77, 20);
                printf("Splash Silva...");
                getchar();
                Silva();
                break;

            case '6': 
                gotoxy(77, 20);
                printf("SET A...");
                getchar();
                SetA();
                break;

            case '7': 
                gotoxy(77, 20);
                printf("SET B...");
                getchar();
                SetB();
                break;

            case '0':
            	gotoxy(77,20); printf("Exiting...");
            	getch();
            	 drawBorder();
                // Title diro: "ACKNOWLEDGEMENT"
    setColorTo(14);
    gotoxy(30, 6);
    printf("ACKNOWLEDGEMENT");

   // Laman
    setColorTo(14);
    gotoxy(11, 8);
    printf("my group would like to express our sincere gratitude to");

    gotoxy(11, 9);
    printf("teacher for His guidance and support throughout this project.");

    gotoxy(11, 11);
    printf("Special thanks to our group and for their");

    gotoxy(11, 12);
    printf("encouragement and motivation.");

    gotoxy(11, 14);
    printf("This project is presented with");

    gotoxy(11, 15);
    printf("their help and inspiration.");

    gotoxy(77,20);
    printf("Thank you very much!");
    gotoxy(33, 18);
    printf("KEBSS!");

    getch();
    gotoxy(centerX, startY + 18);
                exit(0);
                break;
            default:
                	gotoxy(74,20);
                	
                printf("Invalid choice! Try again.");
                getchar();
                break;
        }
       
        
        getch();
    } while (choice != '0');
    
    return 0;
}




void Kampitan() {
	
	system("cls");
	int x = 0, y = 0, i = 0, a = 0;
	
	//VERTICAL
	setColorTo(10);
	for (i = 5; i <= 76; i++) {
		gotoxy(i, 4);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(10);
	for (i = 5; i <= 76; i++) {
		gotoxy(i, 5);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(10);
	for (i = 76; i >= 5; i--){
		gotoxy(i, 22);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(10);
	for (i = 76; i >= 5; i--){
		gotoxy(i, 23);
		printf("%c", 219);
		delay(DEL);
	}
	
	//HORIZONTAL
	setColorTo(10);
	for (i = 6; i <= 22; i++) {
		gotoxy(5, i);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(10);
	for (i = 6; i <= 22; i++) {
		gotoxy(76, i);
		printf("%c", 219);
		delay(DEL);
	}
	
	//J
	setColorTo(9);
	for (i = 16; i <= 18; i++){
		gotoxy (9, i);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(9);
	for(i = 9; i <= 18; i++){
		gotoxy(i, 19);
		printf("%c", 219);
		delay(DEL);
	}
	setColorTo(9);
	for(i = 8; i <= 18; i++){
		gotoxy(19, i);
		printf("%c", 219);
		delay(DEL);
	}
	
	//DESCRIPTION
	setColorTo(9);
		gotoxy(8, 21);
		printf("JANELLE");
		delay (DEL);
		
	// K
	setColorTo(11);

	// Vertical spine of K
	for (i = 8; i <= 18; i++) {
    gotoxy(23, i); // Draw the vertical line at x = 23
    printf("%c", 219);
    delay(DEL);
}

	// Upper diagonal of K
	for (i = 0; i <= 5; i++) {
    gotoxy(23 + i, 13 - i); // Starts at (23, 13) and moves diagonally up-right
    printf("%c", 219);
    delay(DEL);
}

	// Lower diagonal of K
	for (i = 0; i <= 5; i++) {
    gotoxy(23 + i, 13 + i); // Starts at (23, 13) and moves diagonally down-right
    printf("%c", 219);
    delay(DEL);
}

		
	//DESCRIPTION
	setColorTo(9);
		gotoxy(17, 21);
		printf("KAMPITAN");
		delay (DEL);
	
	setColorTo(1);
	gotoxy(48, 8);
	printf("WELCOME");
	delay(DEL);
	
	setColorTo(2);
	gotoxy(48, 10);
	printf("To MY");
	delay(DEL);
	
	setColorTo(3);
	gotoxy(48, 12);
	printf("PROGRAM!");
	delay(DEL);
	
	setColorTo(14);
	gotoxy(48, 14);
	printf("CC1101");
	delay(DEL);
	
	setColorTo(6);
	gotoxy(48, 16);
	printf("BSIT - BA - 1A");
	delay(DEL);
	
	              
	return;
}

void Espiritu() {
	system("cls");
	int x = 0, y = 0, i =0, a = 0;
	
	clrscr();
	//display a top line
	setColorTo(4);
	for(i=8; i<=72; i++)
	{
		gotoxy(i,5);
		printf("%c",178);
		delay(DEL);
    }
    //to bottom line
    setColorTo(4);
	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
    }
    //bottom line
		setColorTo(4);
	for(i=72; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",178);
		delay(DEL);
	}
	//to top line
	  setColorTo(4);
	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",178);
		delay(DEL);
    }
    //to top M
    	setColorTo(2);
	for(i=15; i>=9; i--)
	{
		gotoxy(18,i);
		printf("%c",178);
		delay(DEL);
	}
	 //to top M
    	setColorTo(2);
	for(i=15; i>=9; i--)
	{
		gotoxy(19,i);
		printf("%c",178);
		delay(DEL);
	}
    //top M
    setColorTo(2);
	for(i=20; i<=27; i++)
	{
		gotoxy(i,8);
		printf("%c",178);
		delay(DEL);
    }
    //MIDDLE M
    	setColorTo(2);
	for(i=12; i>=9; i--)
	{
		gotoxy(23,i);
		printf("%c",178);
		delay(DEL);
	}
	//MIDDLE M
		setColorTo(2);
	for(i=12; i>=9; i--)
	{
		gotoxy(24,i);
		printf("%c",178);
		delay(DEL);
	}
	//to bottom m
		setColorTo(2);
	for(i=9; i<=15; i++)
	{
		gotoxy(28,i);
		printf("%c",178);
		delay(DEL);
	}
	//to bottom m
	setColorTo(2);
	for(i=9; i<=15; i++)
	{
		gotoxy(29,i);
		printf("%c",178);
		delay(DEL);
	}
	
	//to top P
    	setColorTo(14);
	for(i=15; i>=8; i--)
	{
		gotoxy(34,i);
		printf("%c",178);
		delay(DEL);
	}
		//to top P
    	setColorTo(14);
	for(i=15; i>=8; i--)
	{
		gotoxy(35,i);
		printf("%c",178);
		delay(DEL);
	}
	//top p
    setColorTo(14);
	for(i=34; i<=41; i++)
	{
		gotoxy(i,8);
		printf("%c",178);
		delay(DEL);
    }
    
    //to bottom p
	setColorTo(14);
	for(i=9; i<=12; i++)
	{
		gotoxy(41,i);
		printf("%c",178);
		delay(DEL);
	}
	
	//bottom line p
		setColorTo(14);
	for(i=41; i>=36; i--)
	{
		gotoxy(i,12);
		printf("%c",178);
		delay(DEL);
	}
	//to top E
    	setColorTo(4);
	for(i=15; i>=8; i--)
	{
		gotoxy(46,i);
		printf("%c",178);
		delay(DEL);
	}
	//to top E
    	setColorTo(4);
	for(i=15; i>=8; i--)
	{
		gotoxy(47,i);
		printf("%c",178);
		delay(DEL);
	}
	//top E
    setColorTo(4);
	for(i=46; i<=53; i++)
	{
		gotoxy(i,8);
		printf("%c",178);
		delay(DEL);
    }
    //MIDDLE E
    setColorTo(4);
	for(i=48; i<=53; i++)
	{
		gotoxy(i,11);
		printf("%c",178);
		delay(DEL);
    }
    //MIDDLE E
    setColorTo(4);
	for(i=48; i<=53; i++)
	{
		gotoxy(i,12);
		printf("%c",178);
		delay(DEL);
    }
    //BOTTOM E
    setColorTo(4);
	for(i=48; i<=53; i++)
	{
		gotoxy(i,15);
		printf("%c",178);
		delay(DEL);
    }
    //NAME
    setColorTo(11);
	for(i=18; i<=18; i++)
	{
		gotoxy(i,19);
		printf("MARK ADRIAN");
		delay(DEL);
    }
  
    setColorTo(11);
	for(i=35; i<=35; i++)
	{
		gotoxy(i,19);
		printf("PEREZ");
		delay(DEL);
    }
    
    setColorTo(11);
	for(i=46; i<=46; i++)
	{
		gotoxy(i,19);
		printf("ESPIRITU");
		delay(DEL);
    }
    
    setColorTo(11);
	for(i=62; i<=62; i++)
	{
		gotoxy(i,10);
		printf("CC 1101");
		delay(DEL);
    }
    
     setColorTo(11);
	for(i=62; i<=62; i++)
	{
		gotoxy(i,14);
		printf("BSIT");
		delay(DEL);
    }
    
     setColorTo(11);
	for(i=62; i<=62; i++)
	{
		gotoxy(i,16);
		printf("BA 1A");
		delay(DEL);
    }
    

   
    return ;
}

void Bornilla() {
	system("cls");
	int x = 0, y = 0, i =0, a = 0;
	

	//display a top border 
	setColorTo(2);
	{
		gotoxy(1,1);
		printf("%c",201);
		delay(DEL);
    }
	setColorTo(2);
	for(i=2; i<=79; i++)
	{
		gotoxy(i,1);
		printf("%c",205);
		delay(DEL);
    }
    //to right border line
    setColorTo(2);
	{
		gotoxy(80,1);
		printf("%c",187);
		delay(DEL);
	}
    setColorTo(2);
	for(i=2; i<=24; i++)
	{
		gotoxy(80,i);
		printf("%c",186);
		delay(DEL);
    }
	{
		gotoxy(80,25);
		printf("%c",188);
		delay(DEL);
	}
		setColorTo(2);
	for(i=79; i>=2; i--)
	{
		gotoxy(i,25);
		printf("%c",205);
		delay(DEL);
	}
	//to left border line 
	setColorTo(2);
	{
		gotoxy(1,25);
		printf("%c",200);
		delay(DEL);
	}
	  setColorTo(2);
	for(i=24; i>=2; i--)
	{
		gotoxy(1,i);
		printf("%c",186);
		delay(DEL);
    }
    //to display G top
	setColorTo(2);
	for(i=15; i>=8; i--)
	{
		gotoxy(i,5);
		printf("%c",176);
		delay(DEL);
	}
	//to display G left top 
   	setColorTo(2);
		gotoxy(7,6);	
		printf("%c",176);
		delay(DEL);
		gotoxy(8,6);
		printf("%c",176);
		delay(DEL);
		gotoxy(6,7);
		printf("%c",176);
		delay(DEL);
		gotoxy(7,7);
		printf("%c",176);
		delay(DEL);
		gotoxy(5,8);
		printf("%c",176);
		delay(DEL);
		gotoxy(6,8);
		printf("%c",176);
		delay(DEL);	
	setColorTo(2);
	for(i=8 ; i<=11; i++)
	{
		gotoxy(6,i);
		printf("%c",176);
		gotoxy(5,i);
		printf("%c",176);
		delay(DEL);
		gotoxy(6,12);
		printf("%c",176);
		delay(DEL);
		gotoxy(7,12);
		printf("%c",176);
		delay(DEL);	
    }
    	setColorTo(2);
	for(i=7; i<=15; i++)
	{
		gotoxy(i,13);
		printf("%c",176);
		delay(DEL);
	}
	for(i=13; i>=10; i--)
	{
		gotoxy(15,i);
		printf("%c",176);
		delay(DEL);
	}
	for(i=14; i>=10; i--)
	{
		gotoxy(i,10);
		printf("%c",176);
		delay(DEL);
	}
	//to display I top
	setColorTo(6);
	for(i=28; i>=19; i--)
	{
		gotoxy(i,5);
		printf("%c",176);
		delay(DEL);
	}
	
	for(i=6; i<=12; i++)
	{
		gotoxy(23,i);
		printf("%c",176);
		delay(DEL);
	}
	for(i=28; i>=19; i--)
		{
		gotoxy(i,13);
		printf("%c",176);
		delay(DEL);
	}
	//to display B top
	setColorTo(3);
	
	for(i=40; i>=33; i--)
	{
		gotoxy(i,5);
		printf("%c",176);
		delay(DEL);
	}
	for(i=6; i<=12; i++)
		{
		gotoxy(33,i);
		printf("%c",176);
		delay(DEL);
	}
		for(i=40; i>=33; i--)
	{
		gotoxy(i,13);
		printf("%c",176);
		delay(DEL);
	}
	gotoxy(41,12);
	printf("%c",176);
	delay(DEL);
	gotoxy(42,11);
	printf("%c",176);
	delay(DEL);
	gotoxy(41,10);
	printf("%c",176);
	delay(DEL);

	for(i=40; i>=33; i--)
{
		
	gotoxy(i,9);
	printf("%c",176);
	delay(DEL);
	
	gotoxy(41,8);
	printf("%c",176);
	delay(DEL);
	gotoxy(42,7);
	printf("%c",176);
	delay(DEL);
	gotoxy(41,6);
	printf("%c",176);
	delay(DEL);
}
	setColorTo(5);
	for(i=4; i<=77; i++)
{
	gotoxy(i,16);
	printf("%c",42);
	delay(DEL);
}
	for(i=16; i<=24; i++)
{
	gotoxy(78,i);
	printf("%c",42);
	delay(DEL);
}
	for(i=78; i>=3; i--)
{
	gotoxy(i,24);
	printf("%c",42);
	delay(DEL);
}
	for(i=24; i>=16; i--)
{
	gotoxy(3,i);
	printf("%c",42);
	delay(DEL);
}
	setColorTo(7);
	gotoxy(7,18);
	printf("Full Name: Gabriel Isaac M. Bornilla");
	gotoxy(7,20);
	printf("Block: BSIT BA - 1A");
	gotoxy(7,22);
	printf("Professor: Numeriano Aguado");
	
	
	setColorTo(2);
	gotoxy(7,15);
	printf("Gabriel");
	
	setColorTo(6);
	gotoxy(19,15);
	printf("Isaac");
	
	setColorTo(3);
	gotoxy(33,15);
	printf("Bornilla");
	
    gotoxy(10, 26);
   
    return ;
}

void Sigalat() {
	system("cls");
	int x = 0, y = 0, i = 0, a = 0;
	
	clrscr();
		setColorTo(6);
	for(i=7; i<=73; i++)
	{
		gotoxy(i,4);
		printf("%c",178);
		delay(DEL);
    }
	//display a top line
	setColorTo(14);
	for(i=8; i<=72; i++)
	{
		gotoxy(i,5);
		printf("%c",178);
		delay(DEL);
    }
    //to bottom line
	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
    }
    //bottom line
	for(i=72; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",178);
		delay(DEL);
	}
	//to top line
	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",178);
		delay(DEL);
	}
	
	for(i=8; i<=72; i++)
	{
		gotoxy(i,17);
		printf("%c",178);
		delay(DEL);
	}

	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
	}

// Letter D

setColorTo(9);
for (i = 8; i <= 15; i++) {
    gotoxy(19, i); 
    printf("%c", 178);
    delay(DEL);
}
setColorTo(1);
for (i = 8; i <= 15; i++) {
    gotoxy(20, i); 
    printf("%c", 178);
    delay(DEL);
}

for (i = 20; i <= 26; i++) {
    gotoxy(i, 8); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 20; i <= 26; i++) {
    gotoxy(i, 15); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 9; i <= 14; i++) {
    gotoxy(26, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 9; i <= 14; i++) {
    gotoxy(27, i); 
    printf("%c", 178);
    delay(DEL);
}
// Letter R 
setColorTo(11);
for (i = 8; i <= 15; i++) {
    gotoxy(30, i); 
    printf("%c", 178);
    delay(DEL);
}
setColorTo(3);
for (i = 8; i <= 15; i++) {
    gotoxy(31, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 31; i <= 37; i++) {
    gotoxy(i, 8); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 31; i <= 37; i++) {
    gotoxy(i, 11); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 9; i <= 11; i++) {
    gotoxy(37, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 12; i <= 15; i++) {
    gotoxy(37 + (i - 12), i); 
    printf("%c", 178);
    delay(DEL);
}

// Letter P
setColorTo(11);
for (i = 9; i <= 10; i++) {
    gotoxy(43, i); 
    printf("%c", 178);
    delay(DEL);
}
setColorTo(11);
for (i = 12; i <= 15; i++) {
    gotoxy(43, i); 
    printf("%c", 178);
    delay(DEL);
}
setColorTo(1);
for (i = 8; i <= 15; i++) {
    gotoxy(42, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 42; i <= 48; i++) {
    gotoxy(i, 8);
    printf("%c", 178);
    delay(DEL);
}
for (i = 42; i <= 48; i++) {
    gotoxy(i, 11); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 9; i <= 11; i++) {
    gotoxy(48, i); 
    printf("%c", 178);
    delay(DEL);
}

// Letter S
setColorTo(3);
for (i = 52; i <= 59; i++) {
    gotoxy(i, 8); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 52; i <= 54; i++) {
    gotoxy(i, 11); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 55; i <= 58; i++) {
    gotoxy(i, 11);
    printf("%c", 178);
    delay(DEL);
}
for (i = 51; i <= 58; i++) {
    gotoxy(i, 15); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 9; i <= 11; i++) {
    gotoxy(52, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 12; i <= 15; i++) {
    gotoxy(58, i); 
    printf("%c", 178);
    delay(DEL);
}
setColorTo(11);
for (i = 8; i <= 11; i++) {
    gotoxy(51, i); 
    printf("%c", 178);
    delay(DEL);
}
for (i = 11; i <= 15; i++) {
    gotoxy(59, i); 
    printf("%c", 178);
    delay(DEL);
}
	{
	
	setColorTo(11);
	gotoxy(21,19);
	printf("DIRK");
	
	setColorTo(12);
	gotoxy(29,19);
	printf("RUPERT");
	
	setColorTo(11); 
	gotoxy(39,19);
	printf("PLANTILLA");
	
	setColorTo(12);
	gotoxy(51,19);
	printf("SIGALAT");
	
	setColorTo(7);
	gotoxy(27,21);
	printf("CC 1202 BSIT BA - 1A");
	}
	
	

	return ;
}

void Silva() {
system("cls");
	int x = 0, y = 0, i = 0, a = 0;
	



	setColorTo(1);
	for(i=8; i<=72; i++)
	{
		gotoxy(i,5);
		printf("%c",178);
		delay(DEL);
    }
 
	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
    }

	for(i=72; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",178);
		delay(DEL);
	}

	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",178);
		delay(DEL);
	}
	
	for(i=8; i<=72; i++)
	{
		gotoxy(i,17);
		printf("%c",178);
		delay(DEL);
	}

	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
	}
	
	

    setColorTo(12);

	for (i = 15; i <= 21; i++) {
		gotoxy(i, 8); 
		printf("%c", 178);
		delay(DEL);
	}
		for (i = 9; i <= 15; i++) {
		gotoxy(18, i); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 13; i <= 18; i++) {
		gotoxy(i, 15); 
		printf("%c", 178);
		delay(DEL);
	}
    setColorTo(12);

	for (i = 33; i <= 41; i++) {
		gotoxy(i, 8); 
		printf("%c", 178);
		delay(DEL);
	}
		for (i = 9; i <= 15; i++) {
		gotoxy(33, i); 
		printf("%c", 178);
		delay(DEL);
	}
		for (i = 33; i <= 41; i++) {
		gotoxy(i, 15); 
		printf("%c", 178);
		delay(DEL);
	}


	setColorTo(12);
	for (i = 56; i <= 62; i++) {
		gotoxy(i, 8); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 56; i <= 59; i++) {
		gotoxy(i, 11); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 60; i <= 62; i++) {
		gotoxy(i, 11); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 56; i <= 62; i++) {
		gotoxy(i, 15); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 9; i <= 11; i++) {
		gotoxy(56, i); 
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 12; i <= 15; i++) {
		gotoxy(62, i); 
		printf("%c", 178);
		delay(DEL);
	}
		setColorTo(15);
		for (i = 8; i <= 13; i++) {
		gotoxy(66, i); 
		printf("%c", 178);
		delay(DEL);
	}
		for (i = 15; i <= 15; i++) {
		gotoxy(66, i); 
		printf("%c", 178);
		delay(DEL);
       }
		
	
	
	setColorTo(14);
	gotoxy(13,19);
	printf("Jules");
	
	setColorTo(14);
	gotoxy(33,19);
	printf("Christian");
	
	setColorTo(14);
	gotoxy(57,19);
	printf("SILVA");
	
	setColorTo(6);
	gotoxy(20,21);
	printf("BSIT BA 1A");
	
	setColorTo(6);
	gotoxy(46,21);
	printf("CC  1202");
	
	gotoxy(82,28);
		return ;
}

void Aa();
void Ab();
void Ac();

void SetA() {
	char choice;
    srand(time(NULL));
    do {
        system("cls");
        drawBorder();
        int centerX = WIDTH / 2 - 7;
        int startY = HEIGHT / 2 - 4;

        setColorTo(14);
        gotoxy(centerX, startY + 2);
        printf("Set A");
        gotoxy(centerX - 4, startY + 4);
        printf("1. A.a");
        gotoxy(centerX - 4, startY + 5);
        printf("2. A.b");
        gotoxy(centerX - 4, startY + 6);
        printf("3. A.c");
        gotoxy(centerX - 4, startY + 7);
        printf("0. RETURN TO MENU");
        gotoxy(centerX - 4, startY + 9);
        printf("Enter your choice: ");

        gotoxy(centerX + 15, startY + 9);
        choice = getchar();
        getchar(); // To consume the newline character

        switch (choice) {
            case '1': 
                gotoxy(77, 20);
                printf("    A.a...");
                getchar();
                Aa();
                break;

            case '2': 
                gotoxy(77, 20);
                printf("    A.b...");
                getchar();
                Ab();
                break;

            case '3': 
                gotoxy(77, 20);
                printf("    A.c...");
                getchar();
                Ac();
                break;

            case '0':
            	gotoxy(77,20);
				printf("RETURN TO MENU...");
                break;
            default:
                gotoxy(74,20);
                printf("Invalid choice! Try again.");
                getch();
                break;
        }
       
        
	getch();
    } while (choice != '0');
    
    return ;
}

void Aa() {
system("cls");

   int array[5], i, nums;
   printf("Input the 5 members of the array:\n");
	
   for (i= 0; i < 5; i++)
   {
   	scanf("%d", &array[i]);
   }
   
    printf("Original array:\n");
    for (i = 0; i < 5; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }
    nums = array[0];
    array[0] = array[4];
    array[4] = nums;

    nums = array[1];
    array[1] = array[3];
    array[3] = nums;
    
    printf("\nModified array:\n");
    for (i = 0; i < 5; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }

	getchar();
   return ;
}

void Ab() {
system("cls");
	 int size = 10;  
    int array_name[size]; 
    int first_element;
    
    printf("Input the first number of the array: ");
    scanf("%d", &first_element);
    
    array_name[0] = first_element;
    
    for (int i = 1; i < size; i++) {
        array_name[i] = array_name[i - 1] * 3;
    }
    
    for (int i = 0; i <size; i++) {
        printf("array_name [%d] = %d\n", i, array_name[i]);
    }
    
    
	getchar();
	return ;
}

void Ac() {
system("cls");
    int arr[5][6] = {
        {0, 0, 0, 0, 0, 0},      
        {6, 8, 10, 12, 0, 0},    
        {6, 9, 12, 15, 18, 0},   
        {2, 3, 4, 5, 12, 16},    
        {10, 15, 20, 25, 30, 0}  
    };

    
    printf("The 2D array is:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            printf("%4d", arr[i][j]);  

        }
        printf("\n");
    }
	getchar();
	return ;
}


void Ba();
void Bb();


void SetB() {
	char choice;
    srand(time(NULL));
    do {
        system("cls");
        drawBorder();
        int centerX = WIDTH / 2 - 7;
        int startY = HEIGHT / 2 - 4;

        setColorTo(14);
        gotoxy(centerX, startY + 2);
        printf("Set B");
        gotoxy(centerX - 4, startY + 4);
        printf("1. B.a");
        gotoxy(centerX - 4, startY + 5);
        printf("2. B.b");
        gotoxy(centerX - 4, startY + 6);
        printf("0. RETURN TO MENU");
        gotoxy(centerX - 4, startY + 8);
        printf("Enter your choice: ");

        gotoxy(centerX + 15, startY + 8);
        choice = getchar();
        getchar(); // To consume the newline character

        switch (choice) {
            case '1': 
                gotoxy(77, 20);
                printf("    B.a...");
                getchar();
                Ba();
                break;

            case '2': 
                gotoxy(77, 20);
                printf("    B.b...");
                getchar();
                Bb();
                break;

            case '0':
            	gotoxy(77,20);
				printf("RETURN TO MENU...");
                break;
            default:
                gotoxy(74,20);
                printf("Invalid choice! Try again.");
                getch();
                break;
        }
       
        
	getch();
    } while (choice != '0');
    
    return ;
}

void Ba() {
system("cls");
  int array_name[5];
  int i, smallest, position;

  printf("Input the numbers in array[5]: ");

  for (i = 0; i < 5; i++) {
    scanf("%d", &array_name[i]);
  }

  smallest = array_name[0];
  position = 0;
  for (i = 1; i < 5; i++) {
    if (array_name[i] < smallest) {
      smallest = array_name[i];
      position = i;
    }
  }

  printf("\nSmallest Value: %d\n\n", smallest);
  printf("Position of the element: %d\n\n", position + 1);
  printf("Index of the element: array_name[%d]\n", position);



	getchar();
   return ;
}

void Bb() {
system("cls");
    // Define the 2D array (Example)
    int array_name[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int search_element, found = 0;
    
    // Get user input
    printf("Input the element to search: ");
    scanf("%d", &search_element);

   
    for (int i = 0; i < 3; i++) {  // Iterate over rows
        for (int j = 0; j < 4; j++) {  // Iterate over columns
            if (array_name[i][j] == search_element) {
                
// Display results
                printf("Row Position of the element: %d\n", i + 1);
                printf("Col Position of the element: %d\n", j + 1);
                printf("Index of the element: array_name[%d][%d]\n", i, j);
                found = 1;
                break;
            }
        }
        if (found) {
            break;
        }
    }

    if (!found) {
        printf("Element not found in the array.\n");
    }
	getchar();
	return ;
}

void splash(){
	
	int i;
	
	clrscr();
	
	//display a top line
	setColorTo(11);
	for(i=8; i<=100; i++)
	{
		gotoxy(i,5);
		printf("%c",178);
		delay(DEL);
    }
    //to bottom line
	for(i=6; i<=22; i++)
	{
		gotoxy(100,i);
		printf("%c",178);
		delay(DEL);
    }
    //bottom line
	for(i=100; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",178);
		delay(DEL);
	}
	//to top line
	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",178);
		delay(DEL);
	}
	
	for(i=8; i<=100; i++)
	{
		gotoxy(i,17);
		printf("%c",178);
		delay(DEL);
	}

	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",178);
		delay(DEL);
	}
	
	
	// Letter K
	setColorTo(12);
	for (i = 8; i <= 15; i++) {
		gotoxy(13, i); // Vertical part of K
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 0; i <= 4; i++) {
		gotoxy(13 + i, 12 - i); // Diagonal upper part
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 0; i <= 4; i++) {
		gotoxy(13 + i, 11 + i); // Diagonal lower part
		printf("%c", 178);
		delay(DEL);
	}

	// Letter E
	setColorTo(15);
	for (i = 20; i <= 26; i++) {
		gotoxy(i, 8); // Top horizontal line
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 8; i <= 15; i++) {
		gotoxy(20, i); // Vertical line
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 20; i <= 26; i++) {
		gotoxy(i, 11); // Middle horizontal line
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 20; i <= 26; i++) {
		gotoxy(i, 15); // Bottom horizontal line
		printf("%c", 178);
		delay(DEL);
	}

	// Letter B
	setColorTo(12);
	for (i = 8; i <= 15; i++) {
		gotoxy(32, i); // Vertical part of B
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 32; i <= 38; i++) {
		gotoxy(i, 8); // Top curve of B
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 32; i <= 38; i++) {
		gotoxy(i, 11); // Middle horizontal part of B
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 32; i <= 38; i++) {
		gotoxy(i, 15); // Bottom curve of B
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 9; i <= 11; i++) {
		gotoxy(38, i); // Right side of upper B
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 12; i <= 14; i++) {
		gotoxy(38, i); // Right side of lower B
		printf("%c", 178);
		delay(DEL);
	}

	// Letter S (First)
	setColorTo(15);
	for (i = 44; i <= 50; i++) {
		gotoxy(i, 8); // Top horizontal part of S
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 44; i <= 47; i++) {
		gotoxy(i, 11); // Middle horizontal part of S (left side)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 48; i <= 50; i++) {
		gotoxy(i, 11); // Middle horizontal part of S (right side)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 44; i <= 50; i++) {
		gotoxy(i, 15); // Bottom horizontal part of S
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 9; i <= 11; i++) {
		gotoxy(44, i); // Left vertical part of S (top)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 12; i <= 15; i++) {
		gotoxy(50, i); // Right vertical part of S (bottom)
		printf("%c", 178);
		delay(DEL);
	}

	// Letter S (Second)
	setColorTo(12);
	for (i = 56; i <= 62; i++) {
		gotoxy(i, 8); // Top horizontal part of S
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 56; i <= 59; i++) {
		gotoxy(i, 11); // Middle horizontal part of S (left side)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 60; i <= 62; i++) {
		gotoxy(i, 11); // Middle horizontal part of S (right side)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 56; i <= 62; i++) {
		gotoxy(i, 15); // Bottom horizontal part of S
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 9; i <= 11; i++) {
		gotoxy(56, i); // Left vertical part of S (top)
		printf("%c", 178);
		delay(DEL);
	}
	for (i = 12; i <= 15; i++) {
		gotoxy(62, i); // Right vertical part of S (bottom)
		printf("%c", 178);
		delay(DEL);
	}
		setColorTo(15);
		for (i = 8; i <= 13; i++) {
		gotoxy(66, i); 
		printf("%c", 178);
		delay(DEL);
	}
		for (i = 15; i <= 15; i++) {
		gotoxy(66, i); 
		printf("%c", 178);
		delay(DEL);
       }
		
	{
	
		setColorTo(7);
	gotoxy(11,20);
	printf("KAMPITAN");
	
	setColorTo(1);
	gotoxy(21,20);
	printf("ESPIRITU");
	
	setColorTo(5);
	gotoxy(32,20);
	printf("BORNILLA");
	
	setColorTo(3);
	gotoxy(44,20);
	printf("SIGALAT");
	
	setColorTo(6);
	gotoxy(56,20);
	printf("SILVA");
	
	setColorTo(14);
	gotoxy(81,19);
	printf("BSIT BA 1A");
	
	setColorTo(14);
	gotoxy(82,21);
	printf("CC  1202");
	
	setColorTo(4);
	for (i = 7; i <= 7; i++) {
		gotoxy(74, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 8; i <= 8; i++) {
		gotoxy(75, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
		for (i = 7; i <= 7; i++) {
		gotoxy(76, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 7; i <= 7; i++) {
		gotoxy(95, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
	for (i = 8; i <= 8; i++) {
		gotoxy(96, i); 
		printf("%c", 178);
		delay(DEL);
       }
	
		for (i = 7; i <= 7; i++) {
		gotoxy(97, i); 
		printf("%c", 178);
		delay(DEL);
       }

	}
      
    	setColorTo(6);
	for(i=80; i<=91; i++)
	{
		gotoxy(i,8);
		printf("%c",178);
		delay(DEL);
    }
   
    for(i=79; i<=92; i++)
	{
		gotoxy(i,9);
		printf("%c",178);
		delay(DEL);
    }
      
    for(i=78; i<=93; i++)
	{
		gotoxy(i,10);
		printf("%c",178);
		delay(DEL);
    }  
      setColorTo(2);
     for(i=77; i<=94; i++)
	{
		gotoxy(i,11);
		printf("%c",178);
		delay(DEL);
    }
      
    setColorTo(4);
     for(i=76; i<=95; i++)
	{
		gotoxy(i,12);
		printf("%c",178);
		delay(DEL);
    }  
      
   	setColorTo(6);
     for(i=78; i<=93; i++)
	{
		gotoxy(i,13);
		printf("%c",178);
		delay(DEL);
    }    
      
      
     for(i=79; i<=92; i++)
	{
		gotoxy(i,14);
		printf("%c",178);
		delay(DEL);
    }  
      
    	for(i=80; i<=91; i++)
	{
		gotoxy(i,15);
		printf("%c",178);
		delay(DEL);
    }  
      
      
 
	    return ;
}
