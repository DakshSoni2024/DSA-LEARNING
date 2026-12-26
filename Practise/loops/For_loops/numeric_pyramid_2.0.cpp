#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int count = 1;
    for(int i=0; i<n; i++){
        int spaces = n-i-1;
        for(int k=0; k<spaces; k++){
            cout<<" ";
        }
        for(int j=0;j<i+1; j++){
            cout<<count<<" ";
            count++;
        }
        
        cout << endl;

    
    }
}