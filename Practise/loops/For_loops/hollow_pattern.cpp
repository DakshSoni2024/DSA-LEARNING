#include<iostream>
using namespace std;

int main(){

    // Method first 1
    // int n,m;
    // cout << "Enter the number of rows and columns: ";
    // cin >> n >> m;
    // for(int col=1; col<=n; col++){
    //     for(int raw=1;raw<=m; raw++){
    //         if(col==1 ||col==m || row==1 || row==n){
    //             cout << "* ";
    //         }
    //         else{
    //             cout << "  ";
    //         }
    //     }
    //     cout << endl;
    // }

    //Method second

    int n,m;
    cout<<"Enter the number of rows and coloumn : ";
    cin>>n>>m;

    for(int j=1; j<=m; j++){  // First row print
        cout<<"* ";
    }
    cout<<endl;
    for(int i=1;i<=n-2;i++){  //Middel coloumn 
    cout<<"* ";
        for(int j=1; j<=m-2; j++){  // row spacing
            cout<<"  ";       
        }
        cout<<"*"<<endl;     // end of row 
    }
    for(int j=1; j<=m; j++){  // last row printing
        cout<<"* ";
    }

}