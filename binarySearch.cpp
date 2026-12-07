#include <stdio.h>

// Recursive method
int binarySearch(int arr[], int low, int high, int target)
{
  if (low > high)
    return -1; // base case: not found

  int mid = low + (high - low) / 2;

  if (arr[mid] == target)
    return mid; // base case: found
  else if (arr[mid] < target)
    return binarySearch(arr, mid + 1, high, target); // search right half
  else
    return binarySearch(arr, low, mid - 1, target); // search left half
}

// Iterative method
int binarySearch(int arr[], int n, int target)
{
  int low = 0, high = n - 1;

  while (low <= high)
  {
    int mid = low + (high - low) / 2;

    if (arr[mid] == target)
      return mid; // found
    else if (arr[mid] < target)
      low = mid + 1; // search right half
    else
      high = mid - 1; // search left half
  }
  return -1; // not found
}

int main()
{
  int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
  int n = sizeof(arr) / sizeof(arr[0]);
  int target = 23;

  int result = binarySearch(arr, n, target);

  if (result != -1)
    printf("Found %d at index %d\n", target, result);
  else
    printf("%d not found\n", target);

  return 0;
}