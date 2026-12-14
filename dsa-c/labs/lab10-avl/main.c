#include <stdio.h>
#include <stdlib.h>
#include "AVL.h"


int main() 
{
  AVLNode * root = NULL;    
  
  int ins[]={16, 10, 21, 5, 12, 18, 24, 2, 8, 11, 15, 19, 23, 31, 1, 6, 9, 13, 22, 7};
  int len = 20, x;
  for(int i=0; i<len; i++){
	  insertNode(&root,ins[i]);
  }

  printTree(root);

  free(deleteNode(&root, 12));
  free(deleteNode(&root, 21));
  free(deleteNode(&root, 24));
  free(deleteNode(&root, 10));
  free(deleteNode(&root, 18));
  free(deleteNode(&root, 11));
  free(deleteNode(&root, 22));
  free(deleteNode(&root, 16));
  free(deleteNode(&root, 19));
  free(deleteNode(&root, 5));
  printTree(root);
  printf("\nAfter insert:\n");
  insertNode(&root, 5);
  insertNode(&root, 14);

  printTree(root);
  
  destroyTree(&root);

  return 0;
}

/****
               16
               / \
              /   \
             /     \
            /       \
           /         \
          /           \
         10           21
        / \           / \
       /   \         /   \
      /     \       /     \
     /       \     18     24
    5        12     \     / \
   / \       / \    19   /   \
  2   8     /   \       23   31
 /   / \   11   15     /
1   6   9       /     22
     \         13
      7
--------------------
        8
       / \
      /   \
     /     \
    6      23
   / \     / \
  2   7   /   \
 /       13   31
1       / \
       9  15
--------------------

After insert:
        8
       / \
      /   \
     /     \
    6      15
   / \     / \
  2   7   /   \
 / \     13   23
1   5   / \     \
       9  14    31
--------------------
 
 */