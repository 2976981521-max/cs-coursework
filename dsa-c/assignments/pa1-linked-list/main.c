#include "p1t1.h"
#include <stdio.h>
#include <stdlib.h>

int main()
{
	/* Test cases for hasCycle */
	printf("Test cases for hasCycle\n");
	int test1[4] = {3, 2, 0, 4};
	int test2[2] = {1, 2};
	int test3[1] = {1};
	Node *head1 = 0;
	Node *head2 = 0;
	Node *head3 = 0;
	for (int i = 0; i < sizeof(test1) / sizeof(int); i++)
	{
		InsertNode(&head1, i, test1[i]);
	}
	DisplayList(head1);
	Node *join1 = head1;
	join1 = join1->next;
	Node *tail1 = head1;
	while (tail1->next)
		tail1 = tail1->next;
	tail1->next = join1;
	printf("%s\n", hasCycle(head1) ? "True" : "False");
	tail1->next = NULL;
	for (int i = 0; i < sizeof(test2) / sizeof(int); i++)
	{
		InsertNode(&head2, i, test2[i]);
	}
	DisplayList(head2);
	Node *join2 = head2;
	Node *tail2 = head2;
	while (tail2->next)
		tail2 = tail2->next;
	tail2->next = join2;
	printf("%s\n", hasCycle(head2) ? "True" : "False");
	tail2->next = NULL;
	for (int i = 0; i < sizeof(test3) / sizeof(int); i++)
	{
		InsertNode(&head3, i, test3[i]);
	}
	DisplayList(head3);
	printf("%s\n", hasCycle(head3) ? "True" : "False");

	/* Test cases for middlenode */
	printf("Test cases for middlenode\n");
	int test4[5] = {1, 2, 3, 4, 5};
	int test5[6] = {1, 2, 3, 4, 5, 6};
	Node *head4 = 0;
	Node *head5 = 0;
	Node *head6 = 0;
	for (int i = 0; i < sizeof(test4) / sizeof(int); i++)
	{
		InsertNode(&head4, i, test4[i]);
	}
	DisplayList(head4);
	Node *m4 = MiddleNode(head4);
	if (m4)
		printf("%.0f\n", m4->data);
	else
		printf("NULL\n");
	for (int i = 0; i < sizeof(test5) / sizeof(int); i++)
	{
		InsertNode(&head5, i, test5[i]);
	}
	DisplayList(head5);
	Node *m5 = MiddleNode(head5);
	if (m5)
		printf("%.0f\n", m5->data);
	else
		printf("NULL\n");
	DisplayList(head6);
	Node *m6 = MiddleNode(head6);
	if (m6)
		printf("%.0f\n", m6->data);
	else
		printf("NULL\n");

	/* Test cases for reverse list */
	printf("Test cases for reverse list\n");
	int test7[5] = {1, 2, 3, 4, 5};
	int test8[1] = {1};
	Node *head7 = 0;
	Node *head8 = 0;
	Node *head9 = 0;
	for (int i = 0; i < sizeof(test7) / sizeof(int); i++)
	{
		InsertNode(&head7, i, test7[i]);
	}
	DisplayList(head7);
	head7 = ReverseList(head7);
	DisplayList(head7);
	for (int i = 0; i < sizeof(test8) / sizeof(int); i++)
	{
		InsertNode(&head8, i, test8[i]);
	}
	DisplayList(head8);
	head8 = ReverseList(head8);
	DisplayList(head8);
	DisplayList(head9);
	head9 = ReverseList(head9);
	DisplayList(head9);

	/* Test cases for isPalindrome  */
	printf("Test cases for isPalindrome\n");
	int test10[6] = {1, 2, 3, 3, 2, 1};
	int test11[3] = {1, 2, 1};
	int test12[2] = {1, 2};
	Node *head10 = 0;
	Node *head11 = 0;
	Node *head12 = 0;
	Node *head13 = 0;
	for (int i = 0; i < sizeof(test10) / sizeof(int); i++)
	{
		InsertNode(&head10, i, test10[i]);
	}
	for (int i = 0; i < sizeof(test11) / sizeof(int); i++)
	{
		InsertNode(&head11, i, test11[i]);
	}
	for (int i = 0; i < sizeof(test12) / sizeof(int); i++)
	{
		InsertNode(&head12, i, test12[i]);
	}
	DisplayList(head10);
	printf("%s\n", isPalindrome(head10) ? "True" : "False");
	DisplayList(head11);
	printf("%s\n", isPalindrome(head11) ? "True" : "False");
	DisplayList(head12);
	printf("%s\n", isPalindrome(head12) ? "True" : "False");
	DisplayList(head13);
	printf("%s\n", isPalindrome(head13) ? "True" : "False");

	return 0;
}