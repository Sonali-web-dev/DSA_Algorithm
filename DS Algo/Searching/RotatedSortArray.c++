//To Find a element present in rotated array
#include<iostream>
using namespace std;

int getPivot(int arr[],int size )
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;

  while(start<end)
  {
    if(arr[mid]>=arr[0])
    {
      start = mid + 1;
    }
    else{
      end = mid;
    }
    mid = start + (start - end) / 2;
  }
}
int binarySearch(int arr[] , int size,int key)
{
  int start = 0;
  int end = size - 1;
  int mid = start + (end - start) / 2;
  while(start<end)
  {
    if(arr[mid]==key)
    {
      return mid;
    }
    if(key > arr[mid])
    {
      mid = mid + 1;
    }
    else{
      mid = mid - 1;
    }
    mid = start + (end - start) / 2;
  }
  return -1;
}
int main(){
  int Even[6] = {2, 4, 6, 8, 12, 14};
  int index = binarySearch(Even, 6, 6);
  cout << "Index of 6 is at " << index << endl;
  int arr[5] = {7, 8, 1, 6, 8};
  cout << "Pivot of element is " << getPivot(arr, 5) << endl;
}

//The programme is for to Search the element in the rotated array 
//Here k is the trgeted element which we can find

