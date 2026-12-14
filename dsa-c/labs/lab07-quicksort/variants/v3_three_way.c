#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define RANDOM_RANGE 1000

/* BEGIN SORT IMPLEMENTATION */
static void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

static void insertionSort(int *A, int left, int right)
{
    for (int i = left + 1; i <= right; ++i) {
        int value = A[i];
        int j = i - 1;
        while (j >= left && A[j] > value) {
            A[j + 1] = A[j];
            --j;
        }
        A[j + 1] = value;
    }
}

/* Arrange the endpoints as sentinels and hide the pivot at right - 1. */
static int median3(int *A, int left, int right)
{
    int center = left + (right - left) / 2;
    if (A[left] > A[center])
        swap(&A[left], &A[center]);
    if (A[left] > A[right])
        swap(&A[left], &A[right]);
    if (A[center] > A[right])
        swap(&A[center], &A[right]);
    swap(&A[center], &A[right - 1]);
    return A[right - 1];
}

/* Three-way partition skips the equal range; recurse on the smaller side. */
void QuickSort(int *A, int left, int right)
{
    while (left < right) {
        if (right - left <= 10) {
            insertionSort(A, left, right);
            return;
        }

        int pivot = median3(A, left, right);
        int lt = left;
        int i = left;
        int gt = right;

        /* [left,lt) < pivot; [lt,i) == pivot; (gt,right] > pivot. */
        while (i <= gt) {
            if (A[i] < pivot) {
                swap(&A[lt], &A[i]);
                ++lt;
                ++i;
            } else if (A[i] > pivot) {
                swap(&A[i], &A[gt]);
                --gt;
                /* The value just brought to i still needs classification. */
            } else {
                ++i;
            }
        }

        if (lt - left < right - gt) {
            QuickSort(A, left, lt - 1);
            left = gt + 1;
        } else {
            QuickSort(A, gt + 1, right);
            right = lt - 1;
        }
    }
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
