//Write a program that checks if a person is eligible to vote based on their age (must be 18 or older)

#include<stdio.h>
int main()
{
	int age;
	printf("enter age");
	scanf("%d",&age);
	if(age>=18)
	{
		printf("%d is eligible to vote",age);
	}
	else
	{
		printf("%d is not eligible to vote",age);
			}
	return 0 ;
}
