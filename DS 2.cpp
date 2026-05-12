#include<stdio.h>
struct student
{
	int roll;
	int marks;
};
int main()
{
	int n, i,count=0;
    printf("\n enter no of students:");
	scanf("%d",&n);
	struct student students[n];
	for(i=0;i<n;i++)
	{
		printf("\n enter roll no of student:");
		scanf("%d",&students[i].roll);
		printf("\n enter marks of student:");
		scanf("%d",&students[i].marks);
	}
	for(i=0;i<n;i++)
	{
		if(students[i].marks>50)
		{
			count++;
		}
	}
	printf("\n count is %d",count);
	return 0;
}
