#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define RANDOM_RANGE 1000

/* BEGIN SORT IMPLEMENTATION */
/* Median-of-three selection and two-way partition in one function. */
void QuickSort(int *A, int left, int right)
{
    if (left >= right)
        return;

    int center = left + (right - left) / 2;
    int temp;
    if (A[left] > A[center]) {
        temp = A[left]; A[left] = A[center]; A[center] = temp;
    }
    if (A[left] > A[right]) {
        temp = A[left]; A[left] = A[right]; A[right] = temp;
    }
    if (A[center] > A[right]) {
        temp = A[center]; A[center] = A[right]; A[right] = temp;
    }

    /* Move the median to the last position, as in lecture page 17. */
    temp = A[center]; A[center] = A[right]; A[right] = temp;
    int pivot = A[right];
    int i = left;
    int j = right - 1;

    while (1) {
        while (i < right && A[i] < pivot)
            ++i;
        while (j >= left && A[j] > pivot)
            --j;
        if (i >= j)
            break;
        temp = A[i]; A[i] = A[j]; A[j] = temp;
        /* Advance even when the two values equal the pivot. */
        ++i;
        --j;
    }

    temp = A[i]; A[i] = A[right]; A[right] = temp;
    QuickSort(A, left, i - 1);
    QuickSort(A, i + 1, right);
}

/* END SORT IMPLEMENTATION */

void generateRandom(int **arr, int size)
{
    if (*arr == NULL) {
        *arr = malloc(sizeof(int) * (size_t)size);
        if (*arr == NULL) {
            fprintf(stderr, "Memory allocation failed.\n");
            exit(EXIT_FAILURE);
        }
    }
    for (int i = 0; i < size; ++i)
        (*arr)[i] = rand() % RANDOM_RANGE;
}

void displayArr(int *arr, int size)
{
    if (arr != NULL) {
        for (int i = 0; i < size; ++i)
            printf("%d ", arr[i]);
        printf("\n");
    }
}

int main(void)
{
    /* Keep the fixed seed required by the supplied template. */
    srand(1);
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

    size = 100000;
    generateRandom(&A1, size);
    clock_t begin = clock();
    QuickSort(A1, 0, size - 1);
    clock_t end = clock();
    if (begin == (clock_t)-1 || end == (clock_t)-1) {
        fprintf(stderr, "CPU time is unavailable.\n");
        free(A1);
        return EXIT_FAILURE;
    }
    printf("QuickSort Lasting: %12.3fms\n",
           ((double)end - (double)begin) * 1000.0 / CLOCKS_PER_SEC);
    free(A1);
    return 0;
}
