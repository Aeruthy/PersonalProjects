#include "myHeader.h"	

#define DEL 100

int main() {

    int x = 0, y = 0, i = 0, a = 0;

    clrscr();
    // display a top line
    setColorTo(2);
    for (i = 5; i <= 35; i++) {
        gotoxy(i, 10);
        printf("%c", 219);
        delay(DEL);
    }
}