#include<stdio.h>
int main()
{
	int num,sum=0;
	printf("enter a 5 digit number");
	scanf("%d",&num);
	while(num!=0)
	{ 
	sum=sum+(num%10);
	num=num/10;
	}
	printf("sum of digit=%d",sum);
	return 0;
}
