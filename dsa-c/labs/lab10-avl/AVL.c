#include <stdlib.h>
#include <stdio.h>
#include "AVL.h"

static int height(AVLNode *root)
{
    return root == NULL ? -1 : root->height;
}

static void updateHeight(AVLNode *root)
{
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    root->height = (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

static void rightRotate(AVLNode **proot)
{
    AVLNode *oldRoot = *proot;
    AVLNode *newRoot = oldRoot->left;

    oldRoot->left = newRoot->right;
    newRoot->right = oldRoot;
    *proot = newRoot;

    updateHeight(oldRoot);
    updateHeight(newRoot);
}

static void leftRotate(AVLNode **proot)
{
    AVLNode *oldRoot = *proot;
    AVLNode *newRoot = oldRoot->right;

    oldRoot->right = newRoot->left;
    newRoot->left = oldRoot;
    *proot = newRoot;

    updateHeight(oldRoot);
    updateHeight(newRoot);
}

static void rebalance(AVLNode **proot)
{
    AVLNode *root = *proot;
    if (root == NULL)
        return;
    updateHeight(root);
    int balance = height(root->left) - height(root->right);

    if (balance > 1)
    {
        AVLNode *left = root->left;

        if (height(left->right) > height(left->left))
            leftRotate(&root->left);

        rightRotate(proot);
    }
    else if (balance < -1)
    {
        AVLNode *right = root->right;

        if (height(right->left) > height(right->right))
            rightRotate(&root->right);

        leftRotate(proot);
    }
}

AVLNode *insertNode(AVLNode **proot, int x)
{
    AVLNode *root = *proot;
    AVLNode *newNode;

    if (root == NULL)
    {
        newNode = malloc(sizeof *newNode);
        if (newNode == NULL)
            return NULL;

        newNode->key = x;
        newNode->left = NULL;
        newNode->right = NULL;
        newNode->height = 0;
        *proot = newNode;
        return newNode;
    }

    if (x == root->key)
        return NULL;
    if (x < root->key)
        newNode = insertNode(&root->left, x);
    else
        newNode = insertNode(&root->right, x);

    if (newNode != NULL)
        rebalance(proot);
    return newNode;
}

static AVLNode *deleteMin(AVLNode **proot)
{
    AVLNode *root = *proot;

    if (root->left == NULL)
    {
        *proot = root->right;
        root->right = NULL;
        return root;
    }

    AVLNode *minNode = deleteMin(&root->left);
    rebalance(proot);
    return minNode;
}

static AVLNode *deleteRoot(AVLNode **proot)
{
    AVLNode *root = *proot;
    if (root->left == NULL)
    {
        *proot = root->right;
    }
    else if (root->right == NULL)
    {
        *proot = root->left;
    }
    else
    {
        AVLNode *minNode = deleteMin(&root->right);
        minNode->left = root->left;
        minNode->right = root->right;
        *proot = minNode;
    }
    root->left = NULL;
    root->right = NULL;
    return root;
}

AVLNode *deleteNode(AVLNode **proot, int x)
{
    AVLNode *root = *proot;
    AVLNode *matchNode;

    if (root == NULL)
        return NULL;
    if (x < root->key)
        matchNode = deleteNode(&root->left, x);
    else if (x > root->key)
        matchNode = deleteNode(&root->right, x);
    else
        matchNode = deleteRoot(proot);

    if (matchNode != NULL)
        rebalance(proot);
    return matchNode;
}

void destroyTree(AVLNode **proot)
{
    AVLNode *root = *proot;
    if (root == NULL)
        return;
    destroyTree(&root->left);
    destroyTree(&root->right);
    free(root);
    *proot = NULL;
}
