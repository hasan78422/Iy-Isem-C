//Write a program to check if a given number falls within a specified range (e.g., between 10 and 50).
#include<stdio.h>
int main()
{
	int n;
	printf("enter any number");
	scanf("%d",&n);
	if(n>=10 && n<=50)
	{
		printf("falls within specifed  range");
		
	}
	else
	{
		printf(" is not falls within specified range");
		
	}
	return 0;
	}

