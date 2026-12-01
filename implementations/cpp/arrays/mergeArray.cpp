/*
Merge Array: Combining two or more than two array in a single array.

Algorithm: SIMPLE_MERGE(A, B, n, m)

Step 1: START
Step 2: Create an array C of size n + m.
Step 3: Initialize i = 0.
Step 4: Repeat while i < n:
            C[i] = A[i]
            i = i + 1
Step 5: Initialize j = 0.
Step 6: Repeat while j < m:
            C[n + j] = B[j]
            j = j + 1
Step 7: Display array C.
Step 8: STOP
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

// Simple Merge Array Technique.
void mergeArray(int arr1[], int arr2[], int s1, int s2){
  int mergeArr[s1 + s2];
  for(int i = 0; i < s1; i++){
    mergeArr[i] = arr1[i];
  }
  for(int i = 0; i < s2; i++){
    mergeArr[s1 + i] = arr2[i];
  }
  int size = s1 + s2;
  arrayTraversal(mergeArr, size);
}

// Merge Two sorted array:
void mergeTwoSortedArray(int A[], int B[], int s1, int s2){
  int sortedMergeArr[s1 + s2], i = 0, j = 0, k = 0;
  while(i < s1 && j < s2){
    if(A[i] <= B[j]){
      sortedMergeArr[k] = A[i]; i++; k++;
    }
    else{
      sortedMergeArr[k] = B[j]; j++; k++;
    }
  }

  while (i < s1){
    sortedMergeArr[k] = A[i];
    i++;
    k++;
  }

  while (j < s2){
    sortedMergeArr[k] = B[j];
    j++;
    k++;
  }

  arrayTraversal(sortedMergeArr, s1 + s2);
}


int main(){
  int size_array1, size_array2;
  cout << "Enter size of Array A: ";
  cin >> size_array1;
  cout << endl;

  cout << "Enter size of Array B: ";
  cin >> size_array2;
  cout << endl;

  int array1[size_array1], array2[size_array2];

  cout << "Enter Elements of Array A: " << endl;
  inputArray(array1, size_array1);

  cout << endl;

  cout << "Enter Elements of Array B: " << endl;
  inputArray(array2, size_array2);
  
  cout << endl;

  // cout << "Merged Array: ";
  // mergeArray(array1, array2, size_array1, size_array2);
  cout << "Merged Two Sorted Array: ";
  mergeTwoSortedArray(array1, array2, size_array1, size_array2);

  return 0;
}


/*
Example 1: 

Output: Simple Merge Arrays
Enter size of Array A: 3
Enter size of Array B: 4
Enter Elements of Array A: 1 6 3
Enter Elements of Array B: 7 4 9 7
Merged Array: 1 6 3 7 4 9 7  


Example 2: 

Output: Sorted arrays merge
Enter size of Array A: 1
Enter size of Array B: 2
Enter Elements of Array A: 3
Enter Elements of Array B: 4 5
Merged Two Sorted Array: 3 4 5
*/