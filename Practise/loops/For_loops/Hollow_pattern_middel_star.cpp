#include<iostream>
using namespace std;

int main(){
    int n,m;
    cout<<"Enter the number of rows and coloumn : ";
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        for(int j=1;j<=m; j++){
            if(i==1 ||i==m || j==1 || j==n){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cout << endl;

    
    }
}