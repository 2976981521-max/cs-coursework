#pragma once
#include <stdlib.h>
#include <stdbool.h>

typedef struct Stack
{
	int *values;
	int top;
	int maxTop;
} Stack;

int postfixEval(char *postfix);
bool CreateStack(Stack *stack, int size);
bool IsEmpty(Stack *stack);
bool IsFull(Stack *stack);
bool Top(Stack *stack, int *x);
bool Push(Stack *stack, int x);
bool Pop(Stack *stack, int *x);
void DisplayStack(Stack *stack);
void DestroyStack(Stack **stack);
