#include <iostream>
using namespace std;

int main() {
    int n = 5;
    char a = 'A';

    for(int i = n; i >= 0; i--) {
        for(int j = n - i - 1; j >= 0; j--) {
            cout << a << " ";
            a++;
        }
        cout << endl;
    }

    cin.get();   // wait for key
    return 0;
}


