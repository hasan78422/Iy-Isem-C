#include<stdio.h>
int digits_sum(int x);
int main()
{
	int n;
	scanf("%d",&n);
	printf(" Sum of the digits is :%d",digits_sum(n));
	
	return 0;
}
int digits_sum(int x)
{
 int sum=0,rem;
while(x>0)

{	
	rem=x%10;
	sum=sum+rem;
	x=x/10;
	
}
return sum; 
}
