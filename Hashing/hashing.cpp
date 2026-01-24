// It countss how many types the numbers appear in the array using hash 

#include<iostream>
using namespace std;
int main()
{
  int n;
  cin >> n; // Size of array
  int arr[n]; // Array of size n
  for (int i = 0; i < n;i++)
  {
    cin >> arr[i]; //Input array elements
  }

  //Precompute
  int hash[13] = {0}; //Frequency array
  for (int i = 0; i < n;i++)
  {
    hash[arr[i]] += 1;
  }
    int q;
  cin >> q; //Number of queries
  while(q--)
  {
    int number;
    cin >> number; //number to be searched
    //Fetch method
    cout << hash[number] << endl;
  }

  return 0;
}