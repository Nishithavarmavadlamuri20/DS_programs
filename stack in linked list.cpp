#include<stdio.h>
#include<stdlib.h>
struct stack
{
	int data;
	struct stack *next;
};
struct stack *top=0;
void create()
{
	struct stack *newnode=0;
	newnode=(struct stack*)malloc(sizeof(struct stack));
	printf("\n enter data:");
	scanf("%d",&newnode->data);
	newnode->next=top;
	top=newnode;
}
void pop()
{
	if(top==0)
	{
		printf("\n undeflow");
	}	
	else
	{
		temp=top;
		top=top->next;
		printf("\n The poped element is %d",temp->data);
		free(temp);
	}
}
void peek()
{
	if(top==0)
	{
		printf("\n stack is empty");
	}
	else
	{
		printf("\n The top most element is:%d",top->data);
	}
}
void display()
{
	if(top==0)
	{
		printf("\n Underflow");
	}
	else
	{
		temp=top;
		while(temp!=0)
		{
			printf("\n %d",temp->data);
			temp=temp->next;
		}
	}
}

