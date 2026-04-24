#include<stdio.h>
#include<stdlib.h>

int Queue[100],n,i,front=-1,rear=-1,x,ch;
void insert();
void delete();
void display();
void main()
{
	//clrscr();
	printf("Enter queue size:");
	scanf("%d",&n);
	printf("Queue operation : 1.insert 2.delete 3.Display 4. Exit\n");
	while(1)
	{
		printf("\nEnter your choice");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1: insert();
			       break;
			case 2: delete();
			       break;
			case 3: display();
			       break;
			case 4: printf("Exit from Queue:");
			       exit(0);
			default : printf("Invalid choice");
		}
	}
}
	void insert()
	{
		if(rear==n-1)
		{
			printf("Queue is full\n");
		}
		else
		{
			rear ++;
			printf("Enter Queue element");
			scanf("%d",&x);
			Queue[rear]=x;
			printf("element inserted\n");
		}
	}
	void delete()
	{
		if(front==rear)
		{
			printf("queue is empty");
		}
		else
		{
			front++;
			printf("delete data element is %d",Queue[front]);
			
		}
	}
	void display()
	{
		if(front==rear)
		{
			printf("queue is empty");
		}
		else
		{
			printf("Queue element are :");
			for(i=0;i<=rear;i++)
			{
				printf("%d",Queue[i]);
			}
		}
   }
   
