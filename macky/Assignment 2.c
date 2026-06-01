#include <stdio.h>

int main() {
    char name[50];
    char birthdate[11]; // Format: YYYY-MM-DD
    char mobile[15];

    // Loop to get user input
    for (int i = 0; i < 1; i++) {
        printf("Enter your name: ");
        scanf(" %[^\n]", name);  // Read until newline
        
        printf("Enter your birthdate : ");
        scanf("%10s", birthdate); // LimitDD to 10 characters
        
        printf("Enter your mobile number: ");
        scanf("%14s", mobile); // Limit to 14 characters
    }

    // Output the collected information
    printf("\nName: %s\n", name);
    printf("Birthdate: %s\n", birthdate);
    printf("Mobile Number: %s\n", mobile);

    return 0;
}