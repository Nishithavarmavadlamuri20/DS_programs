#include<stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push()
{
	int a;
	if(top==MAX-1)
	{
		printf("\n overflow");
	}
	else
	{
		printf("\n enter element:");
		scanf("%d",&a);
		top++;
		stack[top]=a;
	}
}
void pop()
{
	if(top==-1)
	{
		printf("\n underflow");
	}
	else
	{
		int temp;
		temp=stack[top];
		printf("\n The poped element:%d",temp);
		top--;
	}
}
void peek()
{
	if(top==-1)
	{
		printf("\n underflow");
	}
	else
	{
		printf("\n The top most element:%d",stack[top]);
	}
}
void display()
{
	int i;
	if(top==-1)
	{
		printf("\n underflow");
	}
	else
	{
		for(i=top;i>=0;i--)
		{
			printf("\n%d",stack[i]);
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
