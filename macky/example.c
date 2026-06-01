#include <stdio.h>

int main()
 {
    char Name 100;
    char DOB 100;
    char Mobile 100;

    printf("Name   : ");
    scanf("%c", Name);

    printf("DOB    : ");
    scanf("%c", DOB);

    printf("Mobile : ");
    scanf("%c", Mobile);

    printf("\nYou entered:\n");
    printf("Name   : %s\n", Name);
    printf("DOB    : %s\n", DOB);
    printf("Mobile : %s\n", Mobile);

    return 0;
}
