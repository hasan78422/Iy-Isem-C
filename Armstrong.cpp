
#include<stdio.h>
#include<math.h>
int findArmstrongnumber(int n);
int main()
{
	int n,res;
	scanf("%d",&n);
	res=findArmstrongnumber(n);
	if(n==res)
	{
		printf("Given number  %d is a ARMSTRONG number ",n);
	}
	else
	{
		printf("Given number %d is not a ARMSTRONG number",n);
	}
	return 0;
}
int findArmstrongnumber(int n)
{ 
int digits=(int)log10(n)+1;
int sum=0,rem;
	while(n>0)
	{
	rem=n%10;
	sum=sum+(int)pow(rem,digits);
	n=n/10;
	}
	return sum;
}
