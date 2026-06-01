#include <stdio.h>

int main() {
    int num;

    // Input the integer
    printf("Input an integer: ");
    scanf("%d", &num);

    // Check if the number is negative or greater than 80
    if (num < 0 || num > 80) {
        printf("Error: The number is either negative or greater than 80.\n");
    }
    // Check which range the number belongs to
    else if (num >= 0 && num <= 20) {
        printf("Range [0, 20]\n");
    }
    else if (num >= 21 && num <= 40) {
        printf("Range [21, 40]\n");
    }
    else if (num >= 41 && num <= 60) {
        printf("Range [41, 60]\n");
    }
    else if (num >= 61 && num <= 80) {
        printf("Range [61, 80]\n");
    }

    return 0;
}