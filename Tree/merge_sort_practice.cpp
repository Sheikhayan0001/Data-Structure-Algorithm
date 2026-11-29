#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr, int start, int mid, int end){
    // temporary array to stores sorted arra elem
    vector<int> temp;

    // starting of 2 halves
    int left = start;
    int right = mid + 1;

    // comparing both halves
    while(left <= mid && right <= end){
        if(arr[left] <= arr[right]){
            temp.push_back(arr[left]);
            left++;
        }else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    // copy remaining elements from left half
    while(left <= mid){
        temp.push_back(arr[left]);
        left++;
    }

    // copy remaining elements from right half
    while(right <= end){
        temp.push_back(arr[right]);
        right++;
    }

    // adding sorted elements from temp arr to original array
    for(size_t i=0; i<temp.size(); i++){
        arr[start + i] = temp[i];
    }
}

// recursive merge function
void mergeSort(vector<int>& arr, int start, int end){
    // chechk 
    if(start >= end){
        return;
    }

    // finding middle one 
    int mid = start + (end-start)/2 ;

    // Divide left half - complete
    mergeSort(arr, start, mid);
    // Divide right half - complete 
    mergeSort(arr, mid+1, end);

    // finally megre both halve
    merge(arr, start, mid, end); 
}

int main()
{
    vector<int> arr = {8, 3, 5, 2, 9, 1, 6, 4};

    // last index - complete size
    int n = arr.size();
    
    cout << "Original Array: ";
    for(int x: arr){
        cout << x << " ";
    }

    // calling merge sort
    mergeSort(arr, 0, n-1);

    cout << "\nSorted Array: ";
    for (int x : arr) {
        cout << x << " ";
    }
    
    return 0;
}