#include<stdio.h>
int reverse (int x);
int main()
{
	int n ,rev;
	scanf("%d",&n);
	rev=reverse(n);
		printf("reverse number is : %d\n",reverse(n));

	if(n==rev)
	{
		printf("PALINDROME");
	}
	else
	{
		printf("NOT A PALINDROME");
	}
	return 0;
}
int reverse (int x)
{
	int rem,sum=0;
	while (x>0)
	{
		rem=x%10;
		sum=sum*10+rem;
		x=x/10;
		
		
	}
	return sum;
}
