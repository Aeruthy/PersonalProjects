#include "myHeader.h"

#define DEL 100


int main(){
	
	int x = 0, y = 0, i = 0 ,a = 0;
	
	clrscr();
	// display a top line
	setColorTo(4);
	for (i = 8; i <=72; i++)
	{
		gotoxy(i,5);
		printf("%c",219);
		delay(DEL);
	}
	setColorTo(4);
	for (i = 8; i <=72; i++)
	{
		gotoxy(i,22);
		printf("%c",219);
		delay(DEL);
	}
}