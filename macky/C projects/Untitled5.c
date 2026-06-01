#include "myHeader.h"
#define DEL 50

int main(){
	
	int x = 0;
	int y = 0;
	int i = 0;
	int a = 0;
	
	clrscr();
	//top horizontal line
	setColorTo(6);
	for(i=5; i<=70; i++)
	{gotoxy(i,3);
    //shape lang to wag pansinin
	printf("%c",178);
	delay(DEL);
	}
	
	//right vertical line
	setColorTo(6);
	for(i=4; i<=21; i++){
	gotoxy(70,i);
	//shape lang to wag pansinin
	printf("%c",178);
	delay(DEL);}
	
	//bottom horizontal line
	setColorTo(6);
	for(i = 70; i >= 5; i--){
		gotoxy(i, 21);
		printf("%c", 178);
		delay(DEL);}
		
		return 0;
}
