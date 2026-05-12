#include<stdio.h>
struct student
{
	int roll;
	char name[20];
	float marks;
	char grade;	
};
int main()
{
	struct student s1={1,"sneha",98.9,'A'};
	struct student s2={2,"neha",98.0,'S'};
	printf("\nstudent roll no=%d\nstudent name=%s\nstudent marks=%f\nstudent grade=%c",s1.roll,s1.name,s1.marks,s1.grade);
	printf("\nstudent roll no=%d\nstudent name=%s\nstudent marks=%f\nstudent grade=%c",s2.roll,s2.name,s2.marks,s2.grade);
			
}
