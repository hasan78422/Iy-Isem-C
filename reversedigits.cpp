#include<stdio.h>
int reverse_digits(int n);
int main()
{
	int n,sum;
	scanf("%d",&n);
	printf(" Reverse digits is :%d", reverse_digits(n));
	return 0;
}
int reverse_digits(int n)
{

int sum=0;

while(n>0)
{ int rem;

	rem=n%10;
	sum=sum*10+rem;
	n=n/10;	
} 
return sum;
}



