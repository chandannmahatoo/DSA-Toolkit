/*
Selection Sort: Repeatedly select the minumum from the unsorted portion and swap it into the next position of the sorted order.

Algorithm:
for i = 0 to n−2:
    minIdx = i
    for j = i+1 to n−1:
        if arr[j] < arr[minIdx]:
            minIdx = j
    swap(arr[i], arr[minIdx])
*/



#include<iostream>
using namespace std;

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

void selectionSort(int arr[], int n){
  for(int i = 0; i < n - 1; i++){
    int minIdx = i;
    for(int j = i + 1; j < n; j++){
      if(arr[j] < arr[minIdx]){
        minIdx = j;
      }
    }
    swap(arr[i], arr[minIdx]);
  }
  arrayTraversal(arr, n);
}



int main(){
  int size;
  cout << "Enter size of Array: ";
  cin >> size;

  int array[size];

  cout << "Enter Elements of Array: " << endl;
  inputArray(array, size);

  cout << endl;
  cout << "Sorted Array: ";
  selectionSort(array, size);
  return 0;
}
