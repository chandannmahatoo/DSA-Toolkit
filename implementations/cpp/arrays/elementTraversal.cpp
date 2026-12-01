/*
# 1. Arrays Traversal: Visiting every single element of the array exactly once.

Example: 
for(int i = 0; i < n; i++){
  cout << array[i] << " ";
}
*/

#include<iostream>
using namespace std;

// Array Traversal.
void arrayTraversal(int arr[], int n){
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
}

int main(){
  int arr[5] = {1, 2, 4, 6 ,7}; // Taking array as Input.
  arrayTraversal(arr, 5);
  return 0;
}