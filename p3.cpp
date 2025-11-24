#include<stdio.h>
int finddigits_count(int n)
{
	int digits=0;
	while(n>0)
	{
		int rem=n%10;
		digits++;
		n=n/10;
	}
	return digits;
	
}
int main()
{
	int n;
	scanf("%d",&n);
	int count=finddigits_count(n);
	printf(" No of digits of given  number %d is :%d",n,count);
	return 0;
	
}

