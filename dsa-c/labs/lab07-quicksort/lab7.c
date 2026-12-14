#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <stdbool.h>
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

//////////////////////////////// TODO QuickSort
void QuickSort(int *A, int left, int right)
{
    // TODO:
    if (left >= right)
        return;

    int center = left + (right - left) / 2, temp;
    if (A[left] > A[center])
    {
        temp = A[left];
        A[left] = A[center];
        A[center] = temp;
    }
    if (A[left] > A[right])
    {
        temp = A[left];
        A[left] = A[right];
        A[right] = temp;
    }
    if (A[center] > A[right])
    {
        temp = A[center];
        A[center] = A[right];
        A[right] = temp;
    }

    temp = A[center];
    A[center] = A[right];
    A[right] = temp;
    int pivot = A[right], i = left, j = right - 1;

    for (;;)
    {
        while (i < right && A[i] < pivot)
            i++;
        while (j >= left && A[j] > pivot)
            j--;
        if (i >= j)
            break;
        temp = A[i];
        A[i] = A[j];
        A[j] = temp;

        i++;
        j--;
    }

    temp = A[i];
    A[i] = A[right];
    A[right] = temp;
    QuickSort(A, left, i - 1);
    QuickSort(A, i + 1, right);
}

/***************************
 * Implement QuickSort
 * *************************/
int main(int argc, char const *argv[])
{
    // Don't change this
    // srand(time(NULL));
    srand(1);

    // Test case when size is small
    int size = 10;
    int *A1 = NULL;
    generateRandom(&A1, size);
    printf("Value of A1 before QuickSort:\n");
    displayArr(A1, size);
    QuickSort(A1, 0, size - 1);
    printf("Value of A1 after QuickSort:\n");
    displayArr(A1, size);

    free(A1);
    A1 = NULL;

    // Test case when size is large
    size = 100000;
    generateRandom(&A1, size);
    uint64_t begin = time_get();
    QuickSort(A1, 0, size - 1);
    uint64_t end = time_get();
    printf("QuickSort Lasting: %12.3fms\n", (double)(end - begin) / 1000.0f / 1000.0f);

    return 0;
}
