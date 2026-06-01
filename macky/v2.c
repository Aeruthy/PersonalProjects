#include <stdio.h>

int main() 
{
    int totaldays, years, weeks, days;

    printf("Enter the number of days: ");
    scanf("%d", &totaldays);

    years = totaldays / 365;  // 1 year = 365 days
    weeks = (totaldays % 365) / 7; // remaining weeks
    days = (totaldays % 365) % 7; // remaining days

    printf("Years: %d\n", years);
    printf("Weeks: %d\n", weeks);
    printf("Days: %d\n", days);

    return 0;
}