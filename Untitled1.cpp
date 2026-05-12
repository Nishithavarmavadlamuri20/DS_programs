#include<stdio.h>
#include<stdlib.h>
struct trees
{
	struct trees *left;
	int data;
	struct trees *right;
};
struct trees *create()
{
	struct trees *newnode=0;
	int a;
	printf("\n Enter data(-1 for no nodes):");
	scanf("%d",&a);
	if(a==-1)
	{
	   return 0;
	}
	newnode=(struct trees*)malloc(sizeof(struct trees));
	newnode->data=a;
	printf("\n Enter left child of %d",a);
	newnode->left=create();
	printf("\n Enter right child of %d",a);
	newnode->right=create();
	return newnode;
}
void preorder(struct trees * root)
{
	if(root==NULL)
	{
		return;
	}
	printf("\t%d",root->data);
	preorder(root->left);
	preorder(root->right);
}
void inorder(struct trees*root)
{
	if(root==NULL)
	{
		return;
	}
	inorder(root->left);
	printf("\t%d",root->data);
	inorder(root->right);
}
void postorder(struct trees*root)
{
	if(root==NULL)
	{
		return;
	}
	postorder(root->right);
	postorder(root->left);
	printf("\t%d",root->data);
}
int main()
{
	struct tree *nn=0,*c=0;
	int i,n;
	printf("\n enter no of nodes:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		nn=(struct tree*)malloc(sizeof(struct tree));
		printf("\n enter data:");
		scanf("%d",&nn->data);
		nn->left=0;
		nn->right=0;
		if(i==0)
		{
			root=nn;
		}
		else
		{
		  c=root;
		  while(1)
		  {
				if(nn->data>c->data)
				{
					if(c->right==0)
					{
						c->right=nn;
						break;
					}
					else
					{
						c=c->right;
					}//inner else close
				}//inner if close
			else if(nn->data<c->data)
			{
				if(c->left==0)
				{
					c->left=nn;
					break;
				}
				else
		     	{
				    c=c->right;
		       	}
		    }//outer else if close
			
	     	else
		    {
		      	printf("\n Duplicates not allowed");
			    free(nn);
			    break;
	    	}
	      }  //while close   
		}//outer else close
	}//for loop close
}//main close

