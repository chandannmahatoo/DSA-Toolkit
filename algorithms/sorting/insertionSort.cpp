/*
Insertion Sort: Take each element and insert it into its correct position among the already-sorted elements to its left.

Algorithm: 
for i = 1 to n-1:
    key = arr[i]
    j = i - 1
    while j >= 0 and arr[j] > key:
        arr[j+1] = arr[j]     // shift right
        j = j - 1
    arr[j+1] = key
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

void insertionSort(int arr[], int n){
  for(int i = 0; i < n; i++){
    int key = arr[i];
    int j = i - 1;
    while(j >= 0 && arr[j] > key){
      arr[j + 1] = arr[j];
      --j;
    }
    arr[j + 1] = key;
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
  insertionSort(array, size);
  return 0;
}

/*
Output:
Enter size of Array: 6
Enter Elements of Array: 22 33 77 5 33 44
Sorted Array: 5 22 33 33 44 77
*/