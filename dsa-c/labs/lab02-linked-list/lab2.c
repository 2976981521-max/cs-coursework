#include "list.h"
#include <stdio.h>
#include <stdlib.h>

bool IsEmpty(Node *head)
{
	return head == NULL ? true : false;
}

void DisplayList(Node *head)
{
	if (IsEmpty(head) == false)
	{
		while (head)
		{
			printf("%f ", head->data);
			head = head->next;
		}
		printf("\n");
	}
}

Node *InsertNode(Node **phead, int index, double x)
{
	if (index < 0)
		return NULL;

	int currIndex = 1;
	Node *currNode = *phead;

	while (index > currIndex && currNode != NULL)
	{
		currIndex++;
		currNode = currNode->next;
	}

	if (index > currIndex && currNode == NULL)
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

int FindNode(Node *head, double x)
{
	int pos = 1;
	Node *currNode = head;

	while (currNode != NULL)
	{
		if (currNode->data == x)
			return pos;
		pos++;
		currNode = currNode->next;
	}

	return 0;
}

int DeleteNode(Node **phead, double x)
{
	int pos = 1;
	Node *curr = *phead;
	Node *prev = NULL;

	while (curr != NULL && curr->data != x)
	{
		pos++;
		prev = curr;
		curr = curr->next;
	}

	if (curr == NULL)
		return 0;

	if (prev == NULL)
		*phead = curr->next;
	else
		prev->next = curr->next;

	free(curr);
	return pos;
}

void DestroyList(Node **phead)
{
	Node *curr = *phead;
	while (curr != NULL)
	{
		Node *next = curr->next;
		free(curr);
		curr = next;
	}

	*phead = NULL;
}

int main()
{
	Node *head = 0;
	for (int i = 0; i < 5; i++)
		InsertNode(&head, i, i);
	DisplayList(head);

	for (int i = 0; i < 5; i++)
		InsertNode(&head, 0, i);
	DisplayList(head);

	InsertNode(&head, 12, 7);
	DisplayList(head);

	for (int i = 0; i < 7; i += 2)
	{
		int idx = FindNode(head, i);
		if (idx > 0)
			printf("%d is at position %d.\n", i, idx);
		else
			printf("%d is not in the list.\n", i);
	}
	DeleteNode(&head, 0);
	DisplayList(head);

	DeleteNode(&head, 4);
	DisplayList(head);

	DeleteNode(&head, 7);
	DisplayList(head);

	DestroyList(&head);
	printf("IsEmpty[%d]\n", IsEmpty(head));
}