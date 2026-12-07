#include <stdio.h>

/* Simple Quick Sort (one function, sorts in place)
 *
 * Idea:
 *   1. Pick a pivot (the middle element).
 *   2. Move smaller numbers to the left of the pivot and
 *      bigger numbers to the right.
 *   3. Repeat the same steps on the left part and the right part.
 */
void quickSort(int arr[], int low, int high)
{
  int i = low;  /* starts at the left end  */
  int j = high; /* starts at the right end */
  int pivot = arr[(low + high) / 2];

  while (i <= j)
  {
    /* move i right until we find a number that is >= pivot */
    while (arr[i] < pivot)
    {
      i++;
    }
    /* move j left until we find a number that is <= pivot */
    while (arr[j] > pivot)
    {
      j--;
    }
    /* if i and j haven't crossed, swap the two numbers */
    if (i <= j)
    {
      int temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
      i++;
      j--;
    }
  }

  /* now sort the left part and the right part */
  if (low < j)
  {
    quickSort(arr, low, j);
  }
  if (i < high)
  {
    quickSort(arr, i, high);
  }
}

void printArray(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int main(void)
{
  int arr[] = {64, 25, 12, 22, 11, 90, 5};
  int n = sizeof(arr) / sizeof(arr[0]);

  printf("Before: ");
  printArray(arr, n);

  quickSort(arr, 0, n - 1);

  printf("After:  ");
  printArray(arr, n);

  return 0;
}