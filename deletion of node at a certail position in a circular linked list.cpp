#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};
struct node *head=0,*tail=0,*temp=0;
void create()
{
	struct node*newnode=0;
	int i,n;
	printf("\nEnter n size:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("\n Enter node %d data:",i+1);
		scanf("%d",&newnode->data);
		if(head==NULL)
		{
			head=tail=newnode;
			tail->next=head;
		}
		else
		{
			tail->next=newnode;
			tail=newnode;
			tail->next=head;
		}
	}
}
void display()
{
	temp=head;
	do
	{
		printf("\n%d",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
int main()
{
	create();
	display();
	int i,pos;
	printf("\n enter position:");
	scanf("%d",&pos);
	struct node *delnode=0;
	if(head==0)
	{
		printf("\n list is empty");
	}
	else if(pos==1)
	{
		if(head==tail)
		{
			free(head);
			head=tail=0;
		}
        else
        {
    	    temp=head;
    	    head=head->next;
    	    free(temp);
    	    tail->next=head;
	    }
	}
	else
	{
		temp=head;
		for(i=1;i<pos-1;i++)
		{
			temp=temp->next;
		}
		delnode=temp->next;
		if(temp->next==tail)
		{
			free(tail);
			temp->next=head;
			tail=temp;
		}
		else
		{
			temp->next=delnode->next;
			free(delnode);
		}
	}
	printf("\n After deletion:");
	display();
	printf("\n%d",tail->next->data);
	return 0;
}
