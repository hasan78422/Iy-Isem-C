//Create a program that takes a character as input and checks whether it is uppercase  or lowercase.
#include<stdio.h>
int main() 
{
	char ch;
	scanf("%c",&ch);
	if(ch>='A' && ch<='Z')
	{
		printf("%c is a uppercase");
		
	}
	else
	{
		printf("%c is lower case");
		
	}
	return 0;
}
