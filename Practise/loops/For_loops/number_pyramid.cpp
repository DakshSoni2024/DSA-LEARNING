#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;  // input number of rows for the pyramid
    for(int i=0; i<n; i++){  // loop for each row
        
        for(int j=0; j<i+1; j++){ // loop for printing numbers in each row
            cout<<i+1<<" "; // print the current row number
        }
        cout << endl; // move to the next line after printing each row
    }
    return 0;
}