/*
	PROBLEM #3 
	Created by: Mark Adrian Espritu
	FUNDAMENTALS OF PROGRAMMING
	CLASS #508,CC1101
	CREATED ON 09/27/2024
*/


	#include <stdio.h>
	#include <stdlib.h>
	
	int main()
	{	
		
		int height=7;
		int width=5;
		int area=0;
		int perim=0;
		
		printf("Enter the height of a rectangle: ");
		scanf("%d",&height);
		
		printf("Enter the width of a rectangle: ");
		scanf("%d",&width);
		
		area=height*width;
		perim=2*(height+width);
		
		printf("\nYou entered:\n");
		printf("perimeter of the rectangle: %d\n",perim);
		printf("Area of the rectangle: %d\n",area);
		
		printf("\n\nProgram by: Mark Adrian Espiritu\n");
		
		return 0;
	}