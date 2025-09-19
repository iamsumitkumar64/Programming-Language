#include <stdio.h>
#include <stdlib.h>
struct node
{ // CREATION OF STRUCTURE OF NODE
	int info;
	struct node *left;
	struct node *right;
};
struct node *create(int value)
{ // CREATION OF TREE BY INSERTION OF NODE
	struct node *newn;
	newn = (struct node *)malloc(sizeof(struct node));
	newn->info = value;
	newn->right = NULL;
	newn->left = NULL;
	return newn;
}
void preorder(struct node *root)
{
	if (root == NULL)
	{ // RECURSIVE PART FOR PREORDER
		printf("");
	}
	else
	{
		printf("  * %d", root->info);
		preorder(root->left);
		preorder(root->right);
	}
}
void inorder(struct node *root)
{
	if (root == NULL)
	{ // RECURSIVE PART FOR INORDER
		printf("");
	}
	else
	{
		inorder(root->left);
		printf("  * %d", root->info);
		inorder(root->right);
	}
}
void postorder(struct node *root)
{
	if (root == NULL)
	{ // RECURSIVE PART FOR POSTORDER
		printf("");
	}
	else
	{
		postorder(root->left);
		postorder(root->right);
		printf("  * %d", root->info);
	}
}
int main()
{
	// SET VALUE TO INSERT IN TREE
	struct node *root = create(1);

	root->left = create(2);
	root->right = create(3);

	root->left->left = create(4);
	root->left->right = create(5);

	root->right->left = create(6);
	root->right->right = create(7);

	root->left->left->left = create(8);
	root->left->left->right = create(9);

	root->right->right->left = create(8);
	root->right->right->right = create(9);

	// DISPLAYING ELEMENTS BY CALLING FUNCTIONS

	printf("\n\t\t\t-/-/->PRE-ORDER <-/-/-\n\n");
	printf("TRAVERSED LIST==>");
	preorder(root);

	printf("\n\n\n\t\t\t-/-/->IN-ORDER <-/-/-\n\n");
	printf("TRAVERSED LIST==>");
	inorder(root);

	printf("\n\n\n\t\t\t-/-/->POST-ORDER <-/-/-\n\n");
	printf("TRAVERSED LIST==>");
	postorder(root);

	printf("\n\n\n\t\t\tTHANK YOU FOR USING THIS PROGRAM\n\n");
	return 0;
}