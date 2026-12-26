#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int rawstart = 0;
    for(int i=0; i<n; i++){
        int spaces = n-i-1;
        for(int k=0; k<spaces; k++){
            cout<<"  ";
        }
        for(int j=1;j<=i+1; j++){
            cout<<rawstart+j<<" ";
        }
        for(int k=i+1;k>=2; k--){
            cout<<rawstart+k-1<<" ";
        }
        rawstart++;
        cout << endl;
    }
}