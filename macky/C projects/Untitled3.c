#include <ncurses.h>
#include <unistd.h>   // for sleep()
#include <string.h>   // for strlen()

void display_splash_screen() {
    initscr();               // Initialize ncurses
    noecho();                // Don't echo typed characters
    curs_set(0);             // Hide the cursor
    int height, width;
    getmaxyx(stdscr, height, width);   // Get screen dimensions

    // Splash screen message
    char *greeting = "Welcome to My Amazing Program!";
    char *author = "Designed by: Your Name";
    
    // Calculate starting positions to center the text
    int startx_greeting = (width - strlen(greeting)) / 2;
    int starty_greeting = height / 3;
    int startx_author = (width - strlen(author)) / 2;
    int starty_author = height / 2;

    // Display the messages on screen
    mvprintw(starty_greeting, startx_greeting, "%s", greeting);
    mvprintw(starty_author, startx_author, "%s", author);

    refresh();               // Refresh the screen to show the changes
    sleep(3);                // Pause for 3 seconds (splash duration)
    clear();                 // Clear the screen after the pause
    refresh();               // Refresh again to apply the clear
}

int main() {
    display_splash_screen();  // Call the splash screen function

    // You can add the rest of your program here

    endwin();                // End ncurses mode and return to normal terminal
    return 0;
}