/*
# 1. Arrays Insertion: Adding a new element at a given position.

Example: 
Case A: Insert at End (Position = n)
arr[n] = value;
n++;

Time : O(1)


Case B: Insert at middle (0 <= pos < n)
Must shift element from pos to n - 1 one position right.

for(int i = n - 1; i < pos; i++){
  arr[i + 1] = arr[i];
}
arr[pos] = value
n++;

Time Complexity: O(n)
*/

#include<iostream>
using namespace std;

void insertLast(int arr[], int *n, int cap, int val){
  if((*n) == cap){
    cout << "No Insertion!, Array is Full." << endl;
    return;
  }
  arr[(*n)] = val;
  (*n)++;
  return;
}

bool insertMiddle(int arr[], int &n, int cap, int val, int pos){
  if(pos < 0 || pos > n || n >= cap){
    cout << "No Insertion!, Array is Full." << endl;
    return false;
  }

  for(int i = n - 1; i >= pos; i--){
    arr[i + 1] = arr[i];
  }
  arr[pos] = val;
  n++;
  return true;
}

void inputArray(int arr[], int n){
  for(int i = 0; i < n; i++){
    cin >> arr[i];
  }
}

void arrayTraversal(int arr[], int n){
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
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

  int value;
  int position;
  cout << "Enter Your value: ";
  cin >> value;
  cout << "Position: ";
  cin >> position;
  cout << endl;

  inputArray(arr, size);
  // insertLast(arr, &size, capacity, value);
  insertMiddle(arr, size, capacity, value, position);
  arrayTraversal(arr, size);
  return 0;
}