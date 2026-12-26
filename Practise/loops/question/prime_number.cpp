#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;  // input number of rows for the prime number
    // if(n%2==0){
    //     cout<<"The number is not prime."<<endl;
    // }
    // else{
    //     cout<<"The number is prime."<<endl;
    // }

    bool isPrime = true; // Assume the number is prime
    if (n <= 1) {
        isPrime = false; // Numbers less than or equal to 1 are not prime
    } else {
        for (int i = 2; i <= n / 2; ++i) {
            if (n % i == 0) {
                isPrime = false; // Found a divisor, so it's not prime
                break;
            }
        }
    }
    cout << n << " is " << (isPrime ? "prime." : "not prime.") << endl; // Output the result
    return 0;

    
}