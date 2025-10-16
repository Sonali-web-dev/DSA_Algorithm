
//Leet code problem Peak index mountain array problem 
#include<iostream>
using namespace std;
int PeakIndexMountainArray(int arr[],int size,int k)
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;
  while(start<end)
  {
    if(arr[mid] <arr[mid +1])
    {
      start = mid + 1;
    }
    else 
    {
      end = mid;
    }
    mid = start + (end - start) / 2;
  }
}
