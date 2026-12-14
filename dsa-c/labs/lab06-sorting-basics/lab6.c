#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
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

void BubbleSort(int *arr, int n)
{
    // #Your code
    for (int i = 0; i < n - 1; i++)
    {
        int flag = 0;
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 1;
            }
        }
        if (flag == 0)
            break;
    }
}

void InsertionSort(int *arr, int n)
{
    // #Your code
    for (int p = 1; p < n; p++)
    {
        int key = arr[p];
        int i = p - 1;

        while (i >= 0 && arr[i] > key)
        {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
    }
}

// Merges two subarrays of arr[].
// First subarray is arr[l..m]
// Second subarray is arr[m+1..r]
void merge(int arr[], int left, int middle, int right)
{
    // #Your code
    // temporary array to store result
    int len = right - left + 1;
    int *temp_arr = malloc(sizeof(int) * len);
    if (temp_arr == NULL)
        return;

    int i = left;
    int j = middle + 1;
    int curr = 0;

    while (i <= middle && j <= right)
    {
        if (arr[i] <= arr[j])
        {
            temp_arr[curr] = arr[i];

            i++;
        }
        else
        {
            temp_arr[curr] = arr[j];
            j++;
        }
        curr++;
    }
    while (i <= middle)
        temp_arr[curr++] = arr[i++];
    while (j <= right)
        temp_arr[curr++] = arr[j++];

    // copy
    for (curr = 0; curr < len; curr++)
        arr[left + curr] = temp_arr[curr];
    free(temp_arr);
}

void MergeSort(int *arr, int l, int r)
{
    // #Your code
    if (l >= r)
        return;

    int middle = (l + r) / 2;
    MergeSort(arr, l, middle);
    MergeSort(arr, middle + 1, r);
    merge(arr, l, middle, r);
}

int main(int argc, char const *argv[])
{
    // Don't change this
    srand(1);

    int size = 10;
    int *A1 = NULL;
    generateRandom(&A1, size);
    displayArr(A1, size);

    int *A2 = (int *)malloc(sizeof(int) * size);
    memcpy(A2, A1, sizeof(int) * size);
    displayArr(A2, size);

    int *A3 = (int *)malloc(sizeof(int) * size);
    memcpy(A3, A1, sizeof(int) * size);
    displayArr(A3, size);

    printf("Value of A1 that after BubbleSort:\n");
    // TODO:
    BubbleSort(A1, size);
    displayArr(A1, size);

    printf("Value of A2 that after InsertionSort:\n");
    // TODO:
    InsertionSort(A2, size);
    displayArr(A2, size);

    printf("Value of A3 that after MergeSort:\n");
    // TODO:
    MergeSort(A3, 0, size - 1);
    displayArr(A3, size);

    // prevent memory leak!
    free(A1);
    free(A2);
    free(A3);
    A1 = NULL;
    A2 = NULL;
    A3 = NULL;

    // for larger array
    size = 100000;
    generateRandom(&A1, size);
    A2 = (int *)malloc(sizeof(int) * size);
    memcpy(A2, A1, sizeof(int) * size);
    A3 = (int *)malloc(sizeof(int) * size);
    memcpy(A3, A1, sizeof(int) * size);

    // For BubbleSort
    uint64_t begin = time_get();
    // TODO:
    BubbleSort(A1, size);
    uint64_t end = time_get();
    printf("BubbleSort Lasting: %12.3fms\n", (double)(end - begin) / 1000.0f / 1000.0f);

    // For InsertionSort
    begin = time_get();
    // TODO:
    InsertionSort(A2, size);
    end = time_get();
    printf("InsertionSort Lasting: %12.3fms\n", (double)(end - begin) / 1000.0f / 1000.0f);

    // For MergeSort
    begin = time_get();
    // TODO:
    MergeSort(A3, 0, size - 1);
    end = time_get();
    printf("MergeSort Lasting: %12.3fms\n", (double)(end - begin) / 1000.0f / 1000.0f);

    free(A1);
    free(A2);
    free(A3);
    A1 = NULL;
    A2 = NULL;
    A3 = NULL;
    return 0;
}