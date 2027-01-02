#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    bool isPowerOfTwo;
    isPowerOfTwo = (n > 0) && ((n & (n - 1)) == 0);
    if(isPowerOfTwo){
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
}