#include <stdio.h>

int main() {
    int first, second;

    // Input the two integers
    printf("Input the first integer: ");
    scanf("%d", &first);

    printf("Input the second integer: ");
    scanf("%d", &second);

    printf("Numbers between %d and %d that divide by 7 and have a remainder of 2 or 3:\n", first, second);

    for (int i = first; i <= second; i++) {
    
        if (i % 7 == 2 || i % 7 == 3) {
            printf("%d\n", i);
        }
    }

    return 0;
}
