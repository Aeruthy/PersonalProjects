#include <stdio.h>

int main() {
    int matrix[2][2];  // 2x2 matrix

    // Taking input
    printf("Enter 4 numbers for a 2x2 matrix:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Printing the matrix
    printf("The 2x2 matrix is:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n"); // Move to next line
    }

    return 0;
}
