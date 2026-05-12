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
	struct node *enode=NULL;
	enode=(struct node*)malloc(sizeof(struct node));
	printf("\n enter newly created node data:");
	scanf("%d",&enode->data);
	enode->prev=0;
	enode->next=0;
	enode->next=head;
	head->prev=enode;
	head=enode;
	display();
	return 0;
}
