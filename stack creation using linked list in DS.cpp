#include<stdio.h>
#include<stdlib.h>
struct stack
{
	int data;
	struct stack *next;
};
struct stack *top=0,*temp=0;
void create()
{
	struct stack *newnode=0;
	newnode=(struct stack*)malloc(sizeof(struct stack));
	printf("\n enter data:");
	scanf("%d",&newnode->data);
	newnode->next=top;
	top=newnode;
}
void push()
{
	struct stack *newnode=0;
	newnode =(struct stack*) malloc(sizeof(struct stack));
	printf("\n enter data:");
	scanf("%d",&newnode->data);
	newnode->next=top;
	top=newnode;
}
void pop()
{
	if(top==0)
	{
		printf("\n underflow");	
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
		printf("\n Stack is empty");
	}
	else
	{
		printf("\n The top most element is :%d",top->data);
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
int main()
{
	int choice,ch=1;
	while(ch)
	{
		printf("\n 1.push()\n 2.pop()\n 3.peek()\n 4.display()");
		printf("\n enter your choice:");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				push();
				break;
			case 2:
				pop();
				break;
			case 3:
				peek();
				break;
			case 4:
				display();
				break;
			default:
				printf("\n Invalid option");
		}
		printf("\n Do you want another option:");
		scanf("%d",&ch);
	}
	return 0;
}
