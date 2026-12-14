#include "p1t2.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

int postfixEval(char *postfix)
{
    // TODO
    Stack *st = malloc(sizeof(Stack));
    CreateStack(st, (int)strlen(postfix));
    int res;

    while (*postfix != '\0')
    {
        if (*postfix == ' ')
        {
            postfix++;
            continue;
        }
        // if is operand
        if (isdigit((unsigned char)*postfix) || (*postfix == '-' && isdigit((unsigned char)*(postfix + 1))))
        {
            char sub[1000];
            int i = 0;

            // read multi digit into a substring
            while (*postfix != ' ' && *postfix != '\0')
            {
                sub[i] = (*postfix);
                postfix++;
                i++;
            }

            // end the substring
            sub[i] = '\0';
            // cast string to int
            int num = atoi(sub);
            Push(st, num);
        }
        /*{
            int num = (int)strtol(postfix, &postfix, 10);
            Push(st, num);
           } */

        // if is operater
        else
        {

            int a, b;
            Pop(st, &a);
            Pop(st, &b);
            switch (*postfix)
            {
            case '+':
                res = b + a;
                break;
            case '-':
                res = b - a;
                break;
            case '*':
                res = b * a;
                break;
            case '/':
                res = b / a;
                break;
            }
            Push(st, res);
            postfix++;
        }
    }

    int ans;
    Pop(st, &ans);
    DestroyStack(&st);
    return ans;
}

bool CreateStack(Stack *stack, int size)
{
    // TODO
    if (size < 0)
        return false;
    stack->values = (int *)malloc(sizeof(int) * size);
    stack->maxTop = size - 1;
    stack->top = -1;
    return true;
}

bool IsFull(Stack *stack)
{
    // TODO
    return stack->maxTop == stack->top;
}

bool IsEmpty(Stack *stack)
{
    // TODO
    return stack->top == -1;
}

bool Push(Stack *stack, int x)
{
    // TODO
    if (IsFull(stack))
        return false;
    stack->top++;
    stack->values[stack->top] = x;
    return true;
}

bool Pop(Stack *stack, int *x)
{
    // TODO
    if (IsEmpty(stack))
        return false;
    *x = stack->values[stack->top];
    stack->top--;
    return true;
}

bool Top(Stack *stack, int *x)
{
    // TODO
    if (IsEmpty(stack))
        return false;
    *x = stack->values[stack->top];
    return true;
}

void DisplayStack(Stack *stack)
{
    if (IsEmpty(stack) == false)
    {
        int cur = stack->top;
        while (cur >= 0)
        {
            printf("%d\n", stack->values[cur--]);
        }
    }
}

void DestroyStack(Stack **stack)
{
    // TODO
    free((*stack)->values);
    (*stack)->values = NULL;
    (*stack)->top = -1;
    free(*stack);
    *stack = NULL;
}
