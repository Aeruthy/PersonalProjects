#include <stdio.h>
#include <stdlib.h>
#include <windows.h>  // For SetConsoleCursorPosition and SetConsoleTextAttribute

// Function to set the cursor position on the console
void gotoxy(int x, int y) {
    COORD coord = {x - 1, y - 1};  // Adjust for 0-based index in Windows API
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// Function to change text color in console
void setColorTo(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// Function to clear the screen
void clrscr() {
    system("cls");  // Clear the console screen in Windows
}

// Delay function (using Sleep, which takes milliseconds)
void delay(int ms) {
    Sleep(ms);  // Sleep in milliseconds (Windows-specific)
}

// Function to draw Set 1 (Graphical pattern drawing)
void set1() {
    int i;

    // Draw top line
    setColorTo(4);  // Red color
    for (i = 8; i <= 72; i++) {
        gotoxy(i, 5);
        printf("%c", 178);  // Solid block character
        delay(50);
    }

    // Draw right line
    for (i = 6; i <= 22; i++) {
        gotoxy(72, i);
        printf("%c", 178);
        delay(50);
    }

    // Draw bottom line
    for (i = 72; i >= 8; i--) {
        gotoxy(i, 23);
        printf("%c", 178);
        delay(50);
    }

    // Draw left line
    for (i = 22; i >= 6; i--) {
        gotoxy(8, i);
        printf("%c", 178);
        delay(50);
    }

    // Draw "M" shape (upper part)
    setColorTo(2);  // Green color
    for (i = 15; i >= 9; i--) {
        gotoxy(18, i);
        printf("%c", 178);
        delay(50);
    }
    for (i = 15; i >= 9; i--) {
        gotoxy(19, i);
        printf("%c", 178);
        delay(50);
    }

    // Draw "P" shape (upper part)
    setColorTo(14);  // Yellow color
    for (i = 15; i >= 8; i--) {
        gotoxy(34, i);
        printf("%c", 178);
        delay(50);
    }
    for (i = 15; i >= 8; i--) {
        gotoxy(35, i);
        printf("%c", 178);
        delay(50);
    }

    // Draw "E" shape (upper part)
    setColorTo(4);  // Red color
    for (i = 15; i >= 8; i--) {
        gotoxy(46, i);
        printf("%c", 178);
        delay(50);
    }
    for (i = 15; i >= 8; i--) {
        gotoxy(47, i);
        printf("%c", 178);
        delay(50);
    }

    // Display text (name and details)
    setColorTo(11);  // Light blue color
    gotoxy(18, 19);
    printf("MARK ADRIAN");
    delay(50);

    gotoxy(35, 19);
    printf("PEREZ");
    delay(50);

    gotoxy(46, 19);
    printf("ESPIRITU");
    delay(50);

    gotoxy(62, 10);
    printf("CC 1101");
    delay(50);

    gotoxy(62, 14);
    printf("BSIT");
    delay(50);

    gotoxy(62, 16);
    printf("BA 1A");
    delay(50);

    gotoxy(0, 27);
    printf("Process Complete\n");
}

// Function for Set 2 (Placeholder for another set of tasks or graphical designs)
void set2() {
    printf("Set 2 functionality goes here...\n");
    // You can add a different graphical design or functionality for Set 2
}

// Function to confirm exit
int confirm_exit() {
    char choice;
    printf("\nAre you sure you want to exit? (y/n): ");
    scanf(" %c", &choice);  // Added space to handle newline character
    if (choice == 'y' || choice == 'Y') {
        return 1;  // User wants to exit
    }
    return 0;  // User doesn't want to exit
}

// Main menu function
int main() {
    int choice;

    while (1) {
        // Display the main menu options
        printf("\nMenu:\n");
        printf("1. Set 1 (Graphical Drawing)\n");
        printf("2. Set 2 (Other Actions)\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Process the user's choice for the main menu
        switch (choice) {
            case 1:
                set1();  // Call function for Set 1 (graphical drawing)
                break;
            case 2:
                set2();  // Call function for Set 2 (other actions or graphics)
                break;
            case 3:
                if (confirm_exit()) {
                    printf("Exiting the program...\n");
                    return 0;  // Exit the program
                }
                break;
            default:
                printf("Invalid choice, please try again.\n");
        }
    }

    return 0;
}
