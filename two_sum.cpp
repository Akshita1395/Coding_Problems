//a array is given and a target we need to find the pair whose sum is euqal to target but the two indices should be different,<pair,sum>

// #include<iostream>
// using namespace std; 



// int main(){
//     int n;
//     cout<<"Enter the size of array: ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the elements of array: ";
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int target;
//     cout<<"Enter the target sum: ";
//     cin>>target;
//     bool found=false;
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(arr[i]+arr[j]==target){
//                 cout<<"Pair found at indices:"<<i<<" and "<<j<<". "<<"The elements are :"<<arr[i]<<" and "<<arr[j]<<endl;
//                 found=true;
//             }
//         }   
//     }
//     if(!found){
//         cout<<"No such pair found"<<endl;
//     }

//     return 0;

// }



//Optimised approach using two pointer technique

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of array: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int target;
    cout << "Enter the target sum: ";
    cin >> target;

    sort(arr, arr + n);  

    int left = 0, right = n - 1;

    while(left < right) {
        int sum = arr[left] + arr[right];

        if(sum == target) {
            cout << "Pair found: " << arr[left]<< " and " << arr[right];
            return 0;
        }
        else if(sum < target)
            left++;
        else
            right--;
    }

    cout << "No such pair found";
    return 0;
}
