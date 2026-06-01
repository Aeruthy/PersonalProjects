#include <stdio.h>

int main() {
    char Name[100];
    char DOB[100];
    char Mobile[100];

    printf("Name   : ");
    scanf(" %[^\n]", Name);

    printf("DOB    : ");
    scanf(" %[^\n]", DOB);

    printf("Mobile : ");
    scanf(" %[^\n]", Mobile);

    printf("\nYou entered:\n");
    printf("Name   : %s\n", Name);
    printf("DOB    : %s\n", DOB);
    printf("Mobile : %s\n", Mobile);

    return 0;
}
