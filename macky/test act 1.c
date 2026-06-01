#include <stdio.h>

int main() {
    float weight1, weight2, num1, num2, avg;

    // Input for Item 1
    printf("Enter the weight of Item 1: ");
    scanf("%f", &weight1);
    printf("Enter the number of Item 1: ");
    scanf("%f", &num1);

    // Input for Item 2
    printf("Enter the weight of Item 2: ");
    scanf("%f", &weight2);
    printf("Enter the number of Item 2: ");
    scanf("%f", &num2);

    // Calculate the average value
    avg = ((weight1 * num1) + (weight2 * num2)) / (num1 + num2);

    // Output the result
    printf("Average Value = %.6f\n", avg);

    return 0;
}