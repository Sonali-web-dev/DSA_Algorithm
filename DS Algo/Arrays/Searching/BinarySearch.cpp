#include <iostream>
using namespace std;
int BinarySearch(int arr[], int size, int key)
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;

  while (start <= end)
  {
    if (arr[mid] == key)
    {
      return mid;
    }
    if (arr[mid] > key)
    {
      // If mid is greater then searched key then search in left
      end = mid - 1;
    }
    else
    {
      // If mid is less than key search in right
      start = mid + 1;
    }
    mid = start + (end - start) / 2;
  }
  return -1;
}
int main()
{
  int even[6] = {3, 4, 5, 10, 12, 16};
  int odd[5] = {2, 4, 6, 9, 12};
  int indexEven = BinarySearch(even, 6, 16);
  cout << "Index of 16 in even array is " << indexEven << endl;
  int indexOdd = BinarySearch(odd, 5, 9);
  cout << "Index of 9 in odd array is " << indexOdd << endl;
}