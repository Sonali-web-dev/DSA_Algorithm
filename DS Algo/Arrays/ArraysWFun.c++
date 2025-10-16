#include<iostream>
using namespace std;

void printArray(int arr[],int size)
{
  cout << "Printing Array" << endl;
  //To print the Array

  for (int i = 0; i < size;i++){
    cout << arr[i] << " ";
  }
  cout << "Printing Done" <<" " << endl;
}
int main(){
  int first[3] = {1,2,3};
  printArray(first, 2);

  int second[15] = {5, 7, 9};
  printArray(second, 15);
  int third[6] = {6, 8, 10, 14};
  printArray(third, 6);
}