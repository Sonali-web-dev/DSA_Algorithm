#include<iostream>
using namespace std;

void printArray(){

}
int main(){

  //declare
  //int number[15];
  //accessing an array
  //cout << "Value at 14 index" << number[14] << endl;
  //cout << endl
       //<< "Everything is fine" << endl
       //<< endl;
  int second[3] = {5, 7, 11};

  //accessing an element
  cout << "value at 2 index" << second[2] << endl;

  int third[15] = {2, 7};
  int n = 15;
  cout << "printing the array" << endl;

  //Print the array
  for (int i = 0; i < n;i++)
  {
    cout << third[i] <<" ";
  }

}