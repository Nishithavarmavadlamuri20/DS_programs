#include<stdio.h>
#deine MAX 5
int queue[MAX];
int rear=-1;
int front=-1;
void enqueue()
{
	int a;
	if((rear+1)%MAX==front)
	{
		printf("\n Overflow");
	}
	else
	{
		printf("\n enter element:");
		scanf("%d",&a);
		if(rear==-1&&front==-1)
		{
			rear=fron=0;
			queue[rear]=0;
		}	
     	else
	    {
		    rear=(rear+1)%MAX;
		    queue[rear]=a;
	    }
	}
}
void dequeue()
{
	int temp;
	if(front==-1)
	{
		printf("\n Underflow");
	}
	elseif(rear==front)
	{
		temp=queue[front];
		printf("\n The dequeued element %d",temp);
		rear=front=1;
	}
	else
	{
		temp=queue[front];
		printf("\n The dequeued element=%d",temp);
		front=(front+1)%MAX;
	}
}
void peek()
{
	if(front==-1)
	{
		printf("\n Underflow");
	}
	else
	{
		printf("\n The front element=%d",queue[front]);
	}
}
