#include<iostream>
#include <climits>
using namespace std;

int main() {
    int n ;
    cout<<"Enter a number to reverse: ";
    cin>>n;
    int original=n;
    int reversed=0;
    while(n>0 && original>=0){
        int last=n%10;
        //overflow condition
        // if (reversed > INT_MAX / 10) {
        //         cout << -1 << endl;
        //         return 0;
        // }
        reversed=reversed*10+last;
        n=n/10;
    }
  
    cout<<"The reverse of "<<original<<" is "<<reversed << endl;

    return 0;
}


