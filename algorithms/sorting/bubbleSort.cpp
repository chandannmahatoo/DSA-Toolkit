/*
Bubble Sort: Repeatedly comparing adjacent elements and swap if they are in the wrong order. After each pass, the largest unsorted element 'bubbles up' to its correct position at the end.

Algorithm:
for i = 0 to n-2:
    swapped = false
    for j = 0 to n-2-i:
        if arr[j] > arr[j+1]:
            swap(arr[j], arr[j+1])
            swapped = true
    if not swapped: break     // optimization: already sorted

Why n-2-i in Inner Loop?
After i passes, the last i elements are already sorted. So we only need to compare up to index n-2-i.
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

void bubbleSort(int arr[], int n){
  for(int i = 0; i < n - 1; i++){
    bool swapped = false;
    for(int j = 0; j < n - 1 - i; j++){
      if(arr[j] > arr[j + 1]) {
        swap(arr[j], arr[j + 1]);
        swapped = true;
      }
    }
    if(!swapped) break;
  }

  arrayTraversal(arr, n);
}



int main(){
  int size_array1;
  cout << "Enter size of Array: ";
  cin >> size_array1;

  int array1[size_array1];

  cout << "Enter Elements of Array: " << endl;
  inputArray(array1, size_array1);

  cout << endl;
  cout << "Sorted Array: ";
  bubbleSort(array1, size_array1);
  return 0;
}

/*
Enter size of Array: 6
Enter Elements of Array: 4 3 2 1 11 22
Sorted Array: 1 2 3 4 11 22
*/