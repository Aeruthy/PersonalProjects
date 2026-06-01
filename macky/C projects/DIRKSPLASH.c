#include "myHeader.h"

#define DEL 10

int main(){
	
	int x = 0, y = 0, i =0, a = 0;
	
	clrscr();
	//display a top line
	setColorTo(13);
	for(i=8; i<=72; i++)
	{
		gotoxy(i,5);
		printf("%c",219);
		delay(DEL);
    }
    //to bottom line
    setColorTo(13);
	for(i=6; i<=22; i++)
	{
		gotoxy(72,i);
		printf("%c",219);
		delay(DEL);
    }
    //bottom line
		setColorTo(13);
	for(i=72; i>=8; i--)
	{
		gotoxy(i,23);
		printf("%c",219);
		delay(DEL);
	}
	//to top line
	  setColorTo(13);
	for(i=22; i>=6; i--)
	{
		gotoxy(8,i);
		printf("%c",219);
		delay(DEL);
    }
    
	//to top D
    	setColorTo(4);
	for(i=17; i>=8; i--)
	{
		gotoxy(19,i);
		printf("%c",219);
		delay(DEL);
	}  
	setColorTo(4);
	for(i=17; i>=8; i--)
	{
		gotoxy(20,i);
		printf("%c",219);
		delay(DEL);
	}
	//down D
	a=18;
	setColorTo(4);
	for(i=21; i<=23; i++)
	{
		gotoxy(i,a);
		printf("%c",219);
		a++;
		delay(DEL);
	}
	//to bottom D
	setColorTo(4);
	for(i=11; i<=14; i++)
	{
		gotoxy(24,i);
		printf("%c",219);
		delay(DEL);
	}
	return 0;
	}
    
    
    