#include "p1t1.h"
#include <stdio.h>
#include <stdlib.h>

Node *InsertNode(Node **phead, int index, double x)
{
	// TODO
	if (index < 0)
		return NULL;

	int currIndex = 1;
	Node *currNode = *phead;

	while (currIndex < index && currNode != NULL)
	{
		currIndex++;
		currNode = currNode->next;
	}

	if (index > 0 && currNode == NULL)
		return NULL;

	Node *newNode = (Node *)malloc(sizeof(Node));
	newNode->data = x;

	if (index == 0)
	{
		newNode->next = *phead;
		*phead = newNode;
	}
	else
	{
		newNode->next = currNode->next;
		currNode->next = newNode;
	}

	return newNode;
}

void DisplayList(Node *head)
{
	for (; head; head = head->next)
	{
		head->next ? printf("%g -> ", head->data) : printf("%g\n", head->data);
	}
}

/*New functions for PA1*/
bool hasCycle(Node *head)
{
	// TODO
	Node *pfast, *pslow;

	pfast = head;
	pslow = head;

	while (pfast != NULL && pfast->next != NULL)
	{

		pfast = (pfast->next)->next;
		pslow = pslow->next;
		if (pfast == pslow)
			return 1;
	}

	return 0;
}

Node *MiddleNode(Node *head)
{
	// TODO
	Node *pfast = head, *pslow = head;
	while (pfast != NULL && pfast->next != NULL)
	{
		pfast = (pfast->next)->next;
		pslow = pslow->next;
	}
	return pslow;
}

Node *ReverseList(Node *head)
{
	// TODO
	Node *prev = NULL, *curr = head, *temp;
	while (curr != NULL)
	{
		temp = curr->next;
		curr->next = prev;
		prev = curr;
		curr = temp;
	}
	head = prev;
	return head;
}

bool isPalindrome(Node *head)
{
	// TODO
	Node *newHead = head;
	newHead = MiddleNode(head);
	newHead = ReverseList(newHead);
	Node *curr1 = head, *curr2 = newHead;
	bool result = 1;
	while (curr2 != NULL)
	{
		if (curr1->data != curr2->data)
		{
			result = 0;
			break;
		}
		curr1 = curr1->next;
		curr2 = curr2->next;
	}
	ReverseList(newHead);
	return result;
}