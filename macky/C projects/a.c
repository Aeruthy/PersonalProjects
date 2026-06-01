#include <stdio.h>

int main() {
    int num, positiveCount = 0;
    float positiveSum = 0.0;

    for (int i = 1; i <= 5; i++) {
        printf("Input the %d number: ", i);
        scanf("%d", &num);
        
        // Check if the number is positive
        if (num > 0) {
            positiveCount++;
            positiveSum += num;
        }
    }
    
    // Output the results
    printf("Number of positive numbers: %d\n", positiveCount);
    
    if (positiveCount > 0) { 
        float average = positiveSum / positiveCount; 
        printf("Average value of the said positive numbers: %.2f\n", average);
    } else {
        printf("No positive numbers were entered.\n");
    }

    return 0;
}
