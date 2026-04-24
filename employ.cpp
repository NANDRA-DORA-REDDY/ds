struct employe
 {
 	int pno;
 	char name[10];
 	long int salary;
}emp1={999,"vishal",6000},emp2;
#include<stdio.h>
#include<string.h>
int main()
{
	struct employe emp3={888,"abhi",9000},emp4;
	emp2.pno=111;
	strcpy(emp2.name,"venkat");
	emp2.salary=8400;
	printf("enter emp4 pno");
	scanf("%d",&emp4.pno);
	printf("enter emp4 name");
	scanf("%s",&emp4.name);
	printf("enter s4 salary");
	scanf("%ld",&emp4.salary);
    printf("%s %d %ld",emp1.name,emp1.pno,emp1.salary);
	printf("\n %s %d %ld",emp2.name,emp2.pno,emp2.salary);
	printf("\n %s %d %ld",emp3.name,emp3.pno,emp3.salary);
	printf("\n %s %d %ld",emp4.name,emp4.pno,emp4.salary);	
	};
