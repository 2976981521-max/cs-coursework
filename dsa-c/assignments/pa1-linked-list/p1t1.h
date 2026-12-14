#include <stdbool.h>
typedef struct node
{
	double data;
	struct node *next;
} Node;

Node *InsertNode(Node **phead, int index, double x);
void DisplayList(Node *head);

bool hasCycle(Node* head); 
Node* MiddleNode(Node* head); 
Node* ReverseList(Node* head); 
bool isPalindrome (Node* head); 