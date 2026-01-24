//bubble sort : In this sorting algorithm, we repeatedly step through the list, compare adjacent elements and
// swap them if they are in the wrong order. The pass through the

#include<iostream>
using namespace std;        

void bubbleSort(int arr[],int n){
    int i,j;
    bool swap=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swap=true;
        }
    }
     if(swap==false){
        break;
    }
}
   
}

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int *arr= new int[n];
    cout<<"Enter elements of array:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bubbleSort(arr,n);
    cout<<"Sorted array is: \n";
    printArray(arr,n);
    delete[] arr;
    return 0;
}