#include<iostream>
using namespace std;

int main(){
    int arr[10] = {48,23,86,19,72,34,67,21,20,55};

    int hashMap[10] ;

    for(int i=0;i<10;i++){
        int temp = arr[i] % 10;

        hashMap[temp] = arr[i]; 
    }
    cout<<endl;

    for(int i=0;i<10;i++){
        cout<<hashMap[i]<<" ";
    }

}