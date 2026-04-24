#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>
struct stack
{
	int data;
	struct stack*link;
};
struct stack *top=NULL, *p,*temp;
void push()
{
	int ele;
	printf("Enter the element:");
	scanf("%d",&ele);
	p=(struct stack*)malloc(sizeof(struct stack));
	p->data=ele;
	p->link=NULL;
	if(top==NULL)
	{
		top=p;
	}
	else
	{
		p->link=top;
	}
	top=p;
	}
	void disp()
	{
		int t;
		temp=top;
		if(top==NULL)
		{
			printf("\n There are no elements in the stack");
		}
		else
		{
			printf("\n The stack elements are:");
			while(temp!=NULL)
			{
				t=temp->data;
				printf("\t%d",t);
				temp=temp->link;
			}
		}
	}
	void pop()
	{
		int t;
		if(top==NULL)
		{
			printf("There are no elements:");
		}
		else
		{
			t=top->data;
			printf("\n The delete element is %d",t);
			top=top->link;
		}
	}
		void main()
		{
			int ch;
			while(1)
			{
				printf("\n\t\t STACK OPERATIONS ARE");
				printf("\n\t\t\t\t1.push");
				printf("\n\t\t\t\t2.pop");
				printf("\n\t\t\t\t3.disp");
				printf("\n\t\t\t\t4.exit");
				printf("\n\t\t\t Enter your choice:");
				scanf("%d",&ch);
				switch(ch)
				{
					case 1: push(); break;
					case 2: pop(); break;
					case 3: disp(); break;
					case 4: exit(0); break;
					default: printf("\n INVALID CHOICE,try again:");
				}
			}
		}

