#include <stdio.h>

/* Bubble Sort
 * Repeatedly swap adjacent elements that are out of order.
 * Time: O(n^2) worst/average, O(n) best (already sorted, thanks to the swapped flag)
 * Space: O(1), stable
 */
void bubbleSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    int swapped = 0;
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        int temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
        swapped = 1;
      }
    }
    if (!swapped)
      break; /* no swaps means already sorted */
  }
}

/* Insertion Sort
 * Build the sorted portion one element at a time by inserting
 * each new element into its correct position.
 * Time: O(n^2) worst/average, O(n) best
 * Space: O(1), stable
 */
void insertionSort(int arr[], int n)
{
  for (int i = 1; i < n; i++)
  {
    int key = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > key)
    {
      arr[j + 1] = arr[j]; /* shift larger elements right */
      j--;
    }
    arr[j + 1] = key;
  }
}

/* Selection Sort
 * Repeatedly find the minimum of the unsorted part and
 * place it at the front.
 * Time: O(n^2) in all cases
 * Space: O(1), not stable
 */
void selectionSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    int minIdx = i;
    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[minIdx])
      {
        minIdx = j;
      }
    }
    if (minIdx != i)
    {
      int temp = arr[i];
      arr[i] = arr[minIdx];
      arr[minIdx] = temp;
    }
  }
}

void printArray(const char *label, int arr[], int n)
{
  printf("%s: ", label);
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int main(void)
{
  int original[] = {64, 25, 12, 22, 11, 90, 5};
  int n = sizeof(original) / sizeof(original[0]);

  int a[7], b[7], c[7];
  for (int i = 0; i < n; i++)
  {
    a[i] = b[i] = c[i] = original[i];
  }

  printArray("Original      ", original, n);

  bubbleSort(a, n);
  printArray("Bubble sort   ", a, n);

  insertionSort(b, n);
  printArray("Insertion sort", b, n);

  selectionSort(c, n);
  printArray("Selection sort", c, n);

  return 0;
}