#include<iostream>
#include<vector>
using namespace std;

int partion(verctor<int>& arr, int low, int high){
    // select element as pivot
    int pivot = arr[high];

    // Position for smaller elements
    int partitionIndex = low - 1;

    for(int current = low; current < high; current++){
        // if current element is smaller than pivot
        if(arr[current] < pivot){
            partitionIndex++;

            swap(arr[partitionIndex] , arr[current]);
        }
    }
}

int main()
{
    
    return 0;
}