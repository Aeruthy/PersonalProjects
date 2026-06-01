#include <stdio.h>

// Function declarations for menu options
void option1();
void option2();
void option3();
void exitProgram();

int main() {
    int choice;

    while (1) {
        // Display the menu
        printf("\n--- Menu ---\n");
        printf("1. Option 1\n");
        printf("2. Option 2\n");
        printf("3. Option 3\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Process the user's choice
        switch (choice) {
            case 1:
                option1();
                break;
            case 2:
                option2();
                break;
            case 3:
                option3();
                break;
            case 4:
                exitProgram();
                return 0;  // Exit the program
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

// Function to handle Option 1
void option1() {
    printf("You selected Option 1.\n");
}

// Function to handle Option 2
void option2() {
    printf("You selected Option 2.\n");
}

// Function to handle Option 3
void option3() {
    printf("You selected Option 3.\n");
}

// Function to exit the program
void exitProgram() {
    printf("Exiting the program...\n");
}
