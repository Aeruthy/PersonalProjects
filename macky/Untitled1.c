#include "myHeader.h"

#define DEL 50

void Splash()
{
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
    
     gotoxy(0, 27);
    printf("Process Complete\n");
    
    return ;
}