 /*#include<iostream>
using namespace std;

int binarySearch(int arr[] , int size ,int key)
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;

  while(start <=end)
  {
    if(arr[mid]==key)
    {
      return mid;
    }
    if(key>arr[mid])
    {
      start = mid + 1;
    }
    if(key < arr[mid])
    {
      end = mid - 1;
    }
    mid = start + (end - start) / 2;
  }
  return -1;
}
int main()
{
  int even[6] = {2, 4, 6, 8, 12, 16};
  int odd[5] = {3, 7, 9, 11, 17};

  //int index = binarySearch(even, 6, 16);
  int index = binarySearch(odd, 5, 3);
  //cout << "Index of 16 is at "<< index << endl;
  cout << "Index of 5 is at " << index << endl;
  return 0;
}
*/


