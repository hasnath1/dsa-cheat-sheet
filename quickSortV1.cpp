#include <stdio.h>

void swap(int *a, int *b)
{
  int temp = *a;
  *a = *b;
  *b = temp;
}

/* Lomuto partition scheme
 * Uses the last element as the pivot, moves everything smaller than the
 * pivot to its left, and returns the pivot's final index.
 */
int partition(int arr[], int low, int high)
{
  int pivot = arr[high];
  int i = low - 1; /* boundary of the "smaller than pivot" region */

  for (int j = low; j < high; j++)
  {
    if (arr[j] < pivot)
    {
      i++;
      swap(&arr[i], &arr[j]);
    }
  }
  swap(&arr[i + 1], &arr[high]); /* put pivot in its final place */
  return i + 1;
}

/* Quick Sort
 * Pick a pivot, partition the array around it, then recursively sort
 * the left and right parts.
 * Time: O(n log n) average, O(n^2) worst case (e.g. already sorted input
 *       with the last element as pivot)
 * Space: O(log n) average recursion depth, in-place, not stable
 */
void quickSort(int arr[], int low, int high)
{
  if (low < high)
  {
    int p = partition(arr, low, high);
    quickSort(arr, low, p - 1);
    quickSort(arr, p + 1, high);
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
  int arr[] = {64, 25, 12, 22, 11, 90, 5, 25};
  int n = sizeof(arr) / sizeof(arr[0]);

  printArray("Original  ", arr, n);
  quickSort(arr, 0, n - 1);
  printArray("Quick sort", arr, n);

  return 0;
}