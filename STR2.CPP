#include<stdio.h>
#include<conio.h>
#include<string.h>
struct student{
	int rollno;
	char name[20],result[20];
	int marks;
	int per;
};
void main()
{
	struct student stu;
	clrscr();
	printf(" enter student roll no");
	scanf("%d",&stu.rollno);

	printf("enter student name");
	fflush(stdin);
	gets(stu.name);
	printf("enter student marks");
	scanf("%d",&stu.marks);

	stu.per=stu.marks/5;
	if(stu.per>=75)
	{
	strcpy(stu.result," distinction");
	}
	else if (stu.per<=33)
	{
	strcpy(stu.result, "failed");
	}
	printf("student roll number: %d",stu.rollno);
	printf("\nstudent name:%s",stu.name);
	printf("\nstudent marks:%d",stu.marks);
	printf("\nstudent prcentage:%d",stu.per);
	printf("\nstudent result:%s",stu.result);
	getch();
}










