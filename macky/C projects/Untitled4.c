#include "myHeader.h"
#include <stdio.h>>
#define DEL 100
int main(){
	
	int x = 0, y = 0, i =0, a = 0;
	clrscr();
	a=13;
	setColorTo(2);
	for(i=22; i<=29; i++)
	{
		gotoxy(i,a);
		printf("%c",219);
		a++;
		delay(DEL);
	}
	return 0;
}
	