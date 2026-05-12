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
	struct trees*root;
	root=create();
	printf("\n preorder transversed of tree:");
	preorder(root);
	printf("\n inorder transversed of tree:");
	inorder(root);
	printf("\n postorder transversed of tree:");
	postorder(root);
	return 0;
}
