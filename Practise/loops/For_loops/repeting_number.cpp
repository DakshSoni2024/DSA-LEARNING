#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;  // input number of rows for the pyramid
    for(int i=0; i<n; i++){  // loop for each row
        for(int j=1; j<=i+1; j++){ // loop for printing numbers in each row
            cout<<j<<" "; // print the current row number
        }
        for(int k=i; k>=1; k--){ // loop for printing numbers in reverse order
            cout<<k<<" "; // print the current row number in reverse order
        }
        cout << endl; // move to the next line after printing each row
    }
    return 0;
}