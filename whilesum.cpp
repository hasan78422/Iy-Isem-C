#include<stdio.h>
int digits_sum(int x);
int main()
{
	int n,sum;
	scanf("%d",&n);
	printf(" Sum of the digits is :%d",digits_sum(n));
	
	return 0;
}
int digits_sum(int x)
{

while(x>0)

{
	int rem;
	int sum = 0;
	rem=x%10;
	sum=sum+rem;
	x=x/10;
	
}
sum=x;
return x; 
}
