#include<iostream>
using namespace std;

int main(){
    int n,m;
    cout<<"Enter the number of rows and coloumn : ";
    cin>>n>>m;


    for (int row=0; row<n; row++){
        for(int col=0; col<m; col++){
            if(col==0 || row==0 || col== n-row-1){          
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}