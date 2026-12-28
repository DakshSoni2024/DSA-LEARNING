#include<iostream>
using namespace std;

int main(){
    // int n,m;
    // cout<<"Enter the number of rows and coloumn : ";
    // cin>>n>>m;
    // for(int i=1; i<=n; i++){
    //     for(int j=1;j<=m; j++){
    //         if(i==1 ||i==n || j==1 || j==m || (i==(n+1)/2 && j==(m+1)/2)){
    //             cout << "* ";
    //         }5
    //         else{
    //             cout << "  ";
    //         }
    //     }
    //     cout << endl;  
    // }

    int n, m;
    cout << "Enter the number of rows and columns: ";
    cin >> n >> m;

    int midRow = (n + 1) / 2, midCol = (m + 1) / 2;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            bool border = (i == 1 || i == n || j == 1 || j == m);
            bool center = (i == midRow && j == midCol);

            cout << (border || center ? "* " : "  ");
        }
        cout << '\n';
    }
}