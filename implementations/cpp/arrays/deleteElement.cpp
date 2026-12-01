/*
# Deletion: Removing element at a given position.

Algorithm:
          IF pos < 0 OR pos >= n: error
          FOR i = pos TO n-2:
              arr[i] = arr[i+1]       // shift left
          n = n - 1
*/

#include<iostream>
using namespace std;

// Taking Array Input.
void inputArray(int arr[], int n){
  for(int i = 0; i < n; i++){
    cin >> arr[i];
  }
}

// Array Traversal and Printing value of an Array.
void arrayTraversal(int arr[], int n){
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
}

// Delete array element from any position.
bool deleteElement(int arr[], int &n, int pos){
  if(pos < 0 || pos >= n){
    cout << "Position is outside from index." << endl;
    return false;
  }

  for(int i = pos; i < n - 1; i++){
    arr[i] = arr[i + 1];
  }
  n--;
  return true;
}

// Delete element from Index = 0, from the array.
bool beginElement(int arr[], int &n){
    for(int i = 0; i < n - 1; i++){
      arr[i] = arr[i + 1];
    }
  n--;
  return true;
}


int main(){
  int capacity; 
  cout << "Capacity of Array: ";
  cin >> capacity;
  cout << endl; 
  int arr[capacity];

  int size;
  cout << "Size of Your Array: ";
  cin >> size;
  cout << endl;

  // int position;
  // cout << "Enter Your Position: ";
  // cin >> position;
  // cout << endl;

  inputArray(arr, size);
  // deleteElement(arr, size, position);
  beginElement(arr, size);
  arrayTraversal(arr, size);
  return 0;
}