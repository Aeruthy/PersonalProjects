/*
	PROBLEM #1
	Created by: Mark Adrian Espritu
	FUNDAMENTALS OF PROGRAMMING
	CLASS #508,CC1101
	CREATED ON 09/27/2024
*/


	#include <stdio.h>
	#include <stdlib.h>
	
	int main()
	{	
		char Name[100];
		char DOB[100];//format(MM-DD-YYYY)
		char Mobile[15];
		
		printf("Enter your name\n");
		scanf("%s", &Name);
		
		printf("Date of birth\n");
		scanf("%s", &DOB);
		
		printf("Mobile number\n");
		scanf("%s", &Mobile);
	
	    printf("\nYou entered:\n");
   		printf("Name   : %s\n", Name);
    	printf("DOB    : %s\n", DOB);
    	printf("Mobile : %s\n", Mobile);
	
		printf("\n\nProgram by: Mark Adrian Espiritu\n");
		return 0;
	}
	
	


