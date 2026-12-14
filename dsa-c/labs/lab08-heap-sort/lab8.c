#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdint.h>
#define RANDOM_RANGE 1000

#if defined(_WIN32)

#include <windows.h> // Use Windows API for high precision time
static inline unsigned long long time_get()
{
    LARGE_INTEGER freq, count;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&count);
    return (unsigned long long)(count.QuadPart * 1000000000ULL / freq.QuadPart);
}

#else
// for measure time
#include <sys/time.h>
static inline unsigned long time_get(void)
{
    struct timeval tv;

    gettimeofday(&tv, 0);
    return (tv.tv_sec * 1000000000ULL + tv.tv_usec * 1000);
}
#endif

void generateRandom(int **arr, int size)
{
    if (*arr == NULL)
        *arr = (int *)malloc(sizeof(int) * size);
    int *ptr = *arr;
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % RANDOM_RANGE;
    }
}

void displayArr(int *arr, int size)
{
    if (arr != NULL)
    {
        for (int i = 0; i < size; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}

void Insert(int *A, int size, int x)
{
    // Your code
    int hole = size;

    while (hole > 0 && x > A[(hole - 1) / 2])
    {
        A[hole] = A[(hole - 1) / 2];
        hole = (hole - 1) / 2;
    }
    A[hole] = x;
}

void Delete(int *A, int size)
{
    // Your code
    if (size <= 1)
        return;

    int max = A[0];
    int x = A[size - 1];
    int heapSize = size - 1;
    int hole = 0;

    while (hole < heapSize / 2)
    {
        int child = hole * 2 + 1;

        if (child + 1 < heapSize && A[child + 1] > A[child])
            child++;

        if (x > A[child])
            break;

        A[hole] = A[child];
        hole = child;
    }
    A[hole] = x;
    A[size - 1] = max;
}

void HeapSort(int *A, int size)
{
    // Your code
    for (int i = 0; i < size; i++)
    {
        Insert(A, i, A[i]);
    }

    for (int i = size; i > 1; i--)
    {
        Delete(A, i);
    }
}

/* Don't change anything inside main() */
int main(int argc, char const *argv[])
{
    // Don't change this
    // srand(time(NULL));
    srand(1);

    int n = 10;
    int *A1 = NULL;
    generateRandom(&A1, n);
    printf("Value of A1 before HeapSort:\n");
    displayArr(A1, n);
    HeapSort(A1, n);
    printf("Value of A1 after HeapSort:\n");
    displayArr(A1, n);
    free(A1);
    A1 = NULL;

    n = 100000;
    generateRandom(&A1, n);
    uint64_t begin = time_get();
    HeapSort(A1, n);
    uint64_t end = time_get();
    printf("HeapSort %d integers takes: %.3fms\n\n", n, (double)(end - begin) / 1000.0f / 1000.0f);
    free(A1);
    A1 = NULL;

    return 0;
}