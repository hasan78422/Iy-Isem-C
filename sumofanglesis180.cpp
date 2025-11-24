//Write a program that checks whether a triangle is valid or not based on the angles provided (sum of angles should be 180 degrees).
#include<stdio.h>
int main()
{
	int ang1,ang2,ang3,sum;
	printf("enter three angles");
	scanf("%d%d%d",&ang1,&ang2,&ang3);
	sum=ang1+ang2+ang3;
	if(sum == 180)
	{
		printf(" it is a valid triangle");
		
	}
	else
	{
		printf("it is not a valid triangle");
		
	}
	return 0;
}
