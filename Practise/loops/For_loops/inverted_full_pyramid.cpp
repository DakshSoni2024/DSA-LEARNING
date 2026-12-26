#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    for(int i=0; i<n; i++){
        int spaces = i+1;
        for(int k=0; k<spaces; k++){
            cout<<" ";
        }
        for(int j=0;j<n-i; j++){
            cout<<"* ";
        }
        cout << endl;

    
    }
}