#include <stdio.h>

int main() {
    int num, sum = 0;

    // Loop to input 5 numbers
    for (int i = 1; i <= 5; i++) {
        printf("Input number %d: ", i);
        scanf("%d", &num);


        if (num % 2 != 0) {
            sum += num; 
        }
    }

    
    printf("Sum of all odd values: %d\n", sum);

    return 0;
}
