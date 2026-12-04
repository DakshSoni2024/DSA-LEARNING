#include<iostream>
using namespace std;
int main(){

    int x,rev=0;
    const int INT_MIN = -2147483648;
    const int INT_MAX = 2147483647;
    cout<<"Enter a number: ";
    cin>>x;
    while(x!=0){
        int digit = x%10;
        x/=10;
        if(rev>INT_MAX/10 || (rev==INT_MAX/10 && digit>7)) {
            cout<<"Overflow occurred. Cannot reverse the number."<<endl;
            return 0;
        }
        if(rev<INT_MIN/10 || (rev==INT_MIN/10 && digit<-8)) {
            cout<<"Underflow occurred. Cannot reverse the number."<<endl;
            return 0;
        }
        rev = rev*10 + digit;
    }
    cout<<"Reversed number is: "<<rev<<endl;

    return 0;
}