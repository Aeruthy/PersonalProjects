#include <windows.h>
#include <time.h>
#include <conio.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "myHeader.h"
#define DEL 50

void splash(){}



// Function for Set 1
void set1() {
    char subchoice;
    while (1) {
        // Display the submenu for Set 1
        printf("\nSet 1 Options:\n");
        printf("a. Option a\n");
        printf("b. Option b\n");
        printf("c. Option c\n");
        printf("d. Option d\n");
        printf("e. Option e\n");
        printf("x. Back to main menu\n");
        printf("Enter your choice: ");
        scanf(" %c", &subchoice);  // Notice the space before %c to consume any leftover newline character.

        // Process the user's choice for Set 1
        switch (subchoice) {
            case 'a':
                printf("You selected Set 1 - Option a.\n");
                // Additional functionality for Set 1 - Option a
                break;
            case 'b':
                printf("You selected Set 1 - Option b.\n");
                // Additional functionality for Set 1 - Option b
                break;
            case 'c':
                printf("You selected Set 1 - Option c.\n");
                // Additional functionality for Set 1 - Option c
                break;
            case 'd':
                printf("You selected Set 1 - Option d.\n");
                // Additional functionality for Set 1 - Option d
                break;
            case 'e':
                printf("You selected Set 1 - Option e.\n");
                // Additional functionality for Set 1 - Option e
                break;
            case 'x':
                return;  // Exit the Set 1 submenu and return to the main menu
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
}

// Function for Set 2
void set2() {
    char subchoice;
    while (1) {
        // Display the submenu for Set 2
        printf("\nSet 2 Options:\n");
        printf("a. Option a\n");
        printf("b. Option b\n");
        printf("c. Option c\n");
        printf("d. Option d\n");
        printf("e. Option e\n");
        printf("x. Back to main menu\n");
        printf("Enter your choice: ");
        scanf(" %c", &subchoice);  // Notice the space before %c to consume any leftover newline character.

        // Process the user's choice for Set 2
        switch (subchoice) {
            case 'a':
                printf("You selected Set 2 - Option a.\n");
                // Additional functionality for Set 2 - Option a
                break;
            case 'b':
                printf("You selected Set 2 - Option b.\n");
                // Additional functionality for Set 2 - Option b
                break;
            case 'c':
                printf("You selected Set 2 - Option c.\n");
                // Additional functionality for Set 2 - Option c
                break;
            case 'd':
                printf("You selected Set 2 - Option d.\n");
                // Additional functionality for Set 2 - Option d
                break;
            case 'e':
                printf("You selected Set 2 - Option e.\n");
                // Additional functionality for Set 2 - Option e
                break;
            case 'x':
                return;  // Exit the Set 2 submenu and return to the main menu
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
}

int main() {
    int choice;

    while (1) {
        // Display the main menu options
        printf("\nMenu:\n");
        printf("1. Set 1\n");
        printf("2. Set 2\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Process the user's choice for the main menu
        switch (choice) {
            case 1:
                set1();  // Call function for Set 1
                break;
            case 2:
                set2();  // Call function for Set 2
                break;
            case 3:
                printf("Exiting the program...\n");
                return 0;  // Exit the program
            default:
                printf("Invalid choice, please try again.\n");
        }
    }

    return 0;
}