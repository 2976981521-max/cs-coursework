#ifndef __AVL__H__
#define __AVL__H__

#define _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_DEPRECATE

// An AVL tree node
typedef struct AVLNode
{
    int key;
    struct AVLNode *left;
    struct AVLNode *right;
    int height;
} AVLNode;


AVLNode * insertNode(AVLNode **root, int x);



AVLNode* deleteNode(AVLNode **root, int x);


void printTree(AVLNode *root);


void destroyTree(AVLNode **root);


#endif
