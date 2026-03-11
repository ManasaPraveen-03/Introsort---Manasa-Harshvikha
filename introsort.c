/*
PSEUDO CODE:

Introsort(A, depth_limit):

1. if size(A) < threshold
 InsertionSort(A)

2. else if depth_limit == 0
 HeapSort(A)

3. else
 p = Partition(A)

4. Introsort(left_subarray, depth_limit - 1)

5. Introsort(right_subarray, depth_limit - 1)

6. End
*/
#include <stdio.h>
#include <math.h>

#define SIZE 16

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void insertionSort(int arr[], int left, int right)
{
    for (int i = left + 1; i <= right; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= left && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

void heapify(int arr[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--)
    {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void introsortUtil(int arr[], int begin, int end, int depthLimit)
{
    int size = end - begin + 1;

    if (size < SIZE)
    {
        insertionSort(arr, begin, end);
        return;
    }

    if (depthLimit == 0)
    {
        heapSort(arr + begin, size);
        return;
    }

    int pivot = partition(arr, begin, end);

    introsortUtil(arr, begin, pivot - 1, depthLimit - 1);
    introsortUtil(arr, pivot + 1, end, depthLimit - 1);
}

void introsort(int arr[], int n)
{
    int depthLimit = 2 * log(n);
    introsortUtil(arr, 0, n - 1, depthLimit);
}

int main()
{
    int arr[] = {12, 4, 56, 17, 8, 99, 34, 23};
    int n = sizeof(arr) / sizeof(arr[0]);

    introsort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}