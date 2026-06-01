/*
	MID QUIZ #1
	Created by: Mark Adrian Espritu
	FUNDAMENTALS OF PROGRAMMING
	CLASS #508,CC1101
	CREATED ON 10/03/2024
*/

#include <stdio.h>

int main() {
    float radius;
    float circumference;
    float area;
    const float pi = 3.14;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    circumference = 2 * pi * radius;
    area = pi * (radius * radius);

    printf("Circumference of the circle: %.2f\n", circumference);
    printf("Area of the circle: %.2f\n", area);

    return 0;
}