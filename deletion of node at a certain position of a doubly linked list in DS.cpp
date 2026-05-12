#include<stdio.h>
#include<stdlib.h>
struct node
{
	struct node*prev;
	int data;
	struct node*next;
};
struct node *temp=0,*head=0,*tail=0;
void create()
{
	struct node *newnode;
	int i,n;
	printf("\n enter n size:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("\n enter node %d data:",i+1);
		scanf("%d",&newnode->data);
		newnode->prev=0;
		newnode->next=0;
		if(head==NULL)
		{
			head=tail=newnode;
		}
		else
		{
			tail->next=newnode;
			newnode->prev=tail;
			tail=newnode;
		}
	}
	
}
void display()
{
	temp=head;
	while(temp!=0)
	{
		printf("\n%d",temp->data);
		temp=temp->next;
	}
}
int main()
{
	create();
	display();
	int i,pos;
	printf("\n enter position:");
	scanf("%d",&pos);
	temp=head;
	if(head==0)
	{
		printf("\n List is empty");
	}	
	else if(pos==1)
	{
		head=head->next;
		free(temp);
		head->prev=0;
	}
	else
	{
		for(i=1;i<pos-1;i++)
		{
			temp=temp->next;
		}
	}
	temp->next=temp->next->next;
	free(temp->next->prev);
	temp->next->prev=temp;
	display();
	return 0;
	
}
