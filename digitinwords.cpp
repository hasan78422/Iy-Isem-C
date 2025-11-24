//Write a program to display the given digit(0 to 9) in words as follows
#include<stdio.h>
int main()
{
	int n;
	printf("enter a number");
	scanf("%d",&n);
	if(n==0)
	{
		printf("zero",n);
		
	}
   else	if(n==1)
	{
		printf("one\n",n);
		
	}
	else if(n==2)
	{
		printf("two\n",n);
		
	}
   else if(n==3)
   {
   	printf("three\n",n);
   	
   }
   else if(n==4)
   {
   	printf("four\n",n);
   	
   }
   else if (n==5)
   {
   	printf("five\n",n);
   	
   }
   else if(n==6)
   {
   	printf("six\n",n);
   	
   }
   else if(n==7)
   {
   	printf("seven\n",n);
   	
   }
   else if(n==8)
   {
   	printf("eight\n",n);
   	
   	
   	
   }
   else if(n==9)
   {
   	printf("nine\n",n);
   	
   }
   else
   {
   	printf("enter a valid digit (0-9 only)");
   	
   }
   printf("task comopleted");
   return 0;
   
}
