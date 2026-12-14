#include <stdio.h>
#include "stack.h"

bool CreateStack(Stack *stack, int size)
{
    // TODO:create a new stack and initialize the top and maxTop
    // allocate memory to values
    if (size < 0)
        return false;
    stack->values = (double *)malloc(sizeof(double) * size);
    stack->top = -1;
    stack->maxTop = size - 1;
    return true;
}

bool IsFull(Stack *stack)
{
    // TODO: check if the stack is full or not
    // full:return true, not full:return false
    if (stack->top == stack->maxTop)
        return true;
    return false;
}

bool IsEmpty(Stack *stack)
{
    // TODO: check if the stack id empty or not
    // empty:return true, not empty:return false
    if (stack == NULL || stack->top == -1)
        return true;
    return false;
}

bool Push(Stack *stack, double x)
{
    // TODO:push element into the top of stack
    // check if the stack is full or not first
    // return the push operation successful or not
    if (IsFull(stack))
        return false;
    stack->values[++stack->top] = x;
    return true;
}

bool Pop(Stack *stack, double *x)
{
    // TODO:pop the top element of stack
    // check if the stack is empty or not first
    // return the pop operation successful or not
    if (IsEmpty(stack))
        return false;
    *x = stack->values[stack->top--];
    return true;
}

bool Top(Stack *stack, double *x)
{
    // TODO:get the top element of stack
    if (IsEmpty(stack))
        return false;
    *x = stack->values[stack->top];
    return true;
}

void DisplayStack(Stack *stack)
{
    // TODO:print out all the values in stack
    if (stack == NULL || IsEmpty(stack))
        return;
    for (int i = 0; i <= stack->top; i++)
        printf("%lf\n", stack->values[i]);
}

void DestroyStack(Stack **stack)
{
    // TODO:clear the stack and free the allocated memory
    if (stack == NULL || *stack == NULL)
        return;
    free((*stack)->values);
    free(*stack);
    *stack = NULL;
}
