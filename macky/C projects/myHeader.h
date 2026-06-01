#ifndef NBAHEADER1_H_INCLUDED
#define NBAHEADER1_H_INCLUDED


//add on functions for screen console management
#include <windows.h>
#include <time.h>
#include <conio.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

/*================================================*/

//#include <stdlib.h>
void clrscr()
    {
        system("cls");
        return;
    }

/*================================================*/

//#include<time.h>
void delay(unsigned int mseconds)
    {
        clock_t goal = mseconds + clock();
        while (goal > clock());
        return;
    }
    
/*================================================*/

//#include <windows.h>
void gotoxy(int x, int y) //function definition
     {
            COORD xyPos = {0, 0};   //initialization cursor position
            xyPos.X = x;   xyPos.Y =  y;  //assign coordinates

            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),xyPos);
            return;
    }

/*================================================*/


//#include <windows.h>         //header file for windows
//#include <stdio.h>           //C standard library

void setColorTo(int ForgC)
{
    //We will need this handle to get the current background attribute
    WORD wColor;

    HANDLE hStdOut = GetStdHandle(STD_OUTPUT_HANDLE);

    //we use csbi for the wAttributes word.
    CONSOLE_SCREEN_BUFFER_INFO csbi;

    if(GetConsoleScreenBufferInfo(hStdOut, &csbi)){
        //Mask out all but the background attribute
        //, and add in the foreground color
        wColor = (csbi.wAttributes & 0xF0) + (ForgC & 0x0F);
        SetConsoleTextAttribute(hStdOut, wColor);
    }
    return;
}


/*================================================*/	

//#include <stdio.h>
void wait()
    {
		char msg[35] = " Loading...please wait for a while";
        for(int i = 0; i < 20; i++)
        {
            gotoxy(20,20);  printf("%c", 196);  delay(150);
            gotoxy(20,20);  printf("%c", 92); delay(150);
            gotoxy(20,20);  printf("%c", 179); delay(150);
            gotoxy(20,20);  printf("%c", 47);  delay(150);

	   		gotoxy((40 - strlen(msg))/ 2 + 5, 23);
            printf("%s", msg);
        }
        
        clrscr();
        return;
    }

/*================================================*/

#endif // NBAHEADER1_H_INCLUDED
