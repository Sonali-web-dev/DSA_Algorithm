#include <iostream>
using namespace std;
// First Occurance of an element

int FirstOccu(int arr[], int key, int size)
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;
  int ans = -1;
  while (start <= end)
  {
    if (arr[mid] == key)
    {
      ans = mid;
      end = mid - 1;
    }
    if (key > arr[mid])
    {
      mid = mid + 1;
    }
    else
    {
      mid = mid - 1;
    }
    mid = start + (end - 1) / 2;
  }
  return ans;
}

// Last Occurance of an element
int LastOccu(int arr[], int size, int key)

{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;
  int ans = -1;
  while (start <= end)
  {
    if (arr[mid] == key)
    {
      ans = mid;
      mid = mid + 1;
    }
    if (key > arr[mid])
    {
      mid = mid + 1;
    }
    else
    {
      mid = mid - 1;
    }
    mid = start + (end - start) / 2;
  }
  return ans;
}
int main()
{
  int even[5] = {1, 2, 3, 3, 5};
  cout << "First Occurance of element 3 is at index " << FirstOccu(even, 5, 3) << endl;
  cout << "Last occurance of element 3 is at index" << LastOccu(even, 5, 3) << endl;
}
