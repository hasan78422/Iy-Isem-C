// Write a program that checks if a number is divisible by both 5 and 11 or not.
#include<stdio.h>
int main()
{
	int num;
	printf("enter any number");
	scanf("%d",&num);
	
	if(num %5==0 && num %11 ==0)
	{
		
		printf("the number is divisible by both 5 && 11");
		
	}
	else
	{
		printf("the number is not divisible by both 5 && 11");
		
	}
	return 0;
}
