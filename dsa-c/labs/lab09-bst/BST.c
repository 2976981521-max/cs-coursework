#include "BST.h"
#include "stdlib.h"

static Node *createNode(int x)
{
	Node *node = malloc(sizeof(Node));
	if (node == NULL)
		return NULL;

	node->key = x;
	node->left = NULL;
	node->right = NULL;
	return node;
}

static Node *findMin(Node *root)
{
	if (root == NULL)
		return NULL;
	if (root->left == NULL)
		return root;
	return findMin(root->left);
}

Node *insertNode(Node **proot, int x)
{
	Node *root = *proot;
	if (root == NULL)
	{
		*proot = createNode(x);
		return *proot;
	}
	if (root->key == x)
		return NULL;
	if (root->key > x)
		return insertNode(&root->left, x);
	return insertNode(&root->right, x);
}

Node *deleteNode(Node **proot, int x)
{
	Node *root = *proot;
	if (root == NULL)
		return NULL;
	if (root->key == x)
	{
		if (root->left == NULL && root->right == NULL)
		{
			*proot = NULL;
		}
		else if (root->right == NULL)
		{
			*proot = root->left;
		}
		else if (root->left == NULL)
		{
			*proot = root->right;
		}
		else
		{
			Node *minRight = findMin(root->right);
			Node *replacement = deleteNode(&root->right, minRight->key);
			replacement->left = root->left;
			replacement->right = root->right;
			*proot = replacement;
		}
		return root;
	}
	if (root->key > x)
		return deleteNode(&root->left, x);
	return deleteNode(&root->right, x);
}

Node *findNode(Node *root, int x)
{
	if (root == NULL)
		return NULL;
	if (root->key == x)
		return root;
	if (root->key > x)
		return findNode(root->left, x);
	return findNode(root->right, x);
}

void destroyTree(Node **root)
{
	Node *node = *root;
	if (node == NULL)
		return;
	destroyTree(&node->left);
	destroyTree(&node->right);
	free(node);
	*root = NULL;
}
