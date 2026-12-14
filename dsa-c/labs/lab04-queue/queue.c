#include "queue.h"
#include <stdio.h>
#include <stdbool.h>

bool CreateQueue(Queue *queue, int size)
{
    // Your code
    if (size < 0)
        return false;
    queue->values = (double *)malloc(sizeof(double) * size);
    queue->maxSize = size;
    queue->rear = -1;
    queue->front = 0;
    // use counter to check is full queue or empty queue
    queue->counter = 0;
    return true;
}
bool IsEmpty(Queue *queue)
{
    // Your code
    if (queue == NULL)
        return true;
    return queue->counter == 0;
}
bool IsFull(Queue *queue)
{
    // Your code
    return queue->counter == queue->maxSize;
}
bool Enqueue(Queue *queue, double x)
{
    // Your code
    if (IsFull(queue))
        return false;

    // move rear then assign x to values[rear]
    queue->rear = (queue->rear + 1) % queue->maxSize;
    queue->values[queue->rear] = x;
    queue->counter++;
    return true;
}
bool Dequeue(Queue *queue, double *x)
{
    // Your code
    if (IsEmpty(queue))
        return false;

    // assign values[front] then move front
    *x = queue->values[queue->front];
    queue->front = (queue->front + 1) % queue->maxSize;
    queue->counter--;
    return true;
}
void DisplayQueue(Queue *queue)
{
    // Your code
    if (queue == NULL || IsEmpty(queue))
        return;

    // use index to traversal queue
    int index = queue->front;
    for (int i = 0; i < queue->counter; i++)
    {
        printf("%lf ", queue->values[index]);
        index = (index + 1) % queue->maxSize;
    }
    printf("\n");
}
void DestroyQueue(Queue **queue)
{
    // Your code
    if (queue == NULL || *queue == NULL)
        return;

    // free array, structure and point queue to NULL
    free((*queue)->values);
    free(*queue);
    *queue = NULL;
}