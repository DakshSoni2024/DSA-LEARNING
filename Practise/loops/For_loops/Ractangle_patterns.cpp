#include<iostream>
using namespace std;

int main() {
    int n=3 ,m=5;
    // cout << "Enter the number of rows and columns: ";
    // cin >> n >> m;
    // for(int i =1; i<=n; i++){
    //     for(int j =1; j<=m ; j++){
    //         cout << "*";
    //     }
    //     cout << endl;
    // }
    for(int row=0;row<n;row++){for(int col=0;col<m;col++){cout<<"*";}cout<<endl;}
    return 0;
} 