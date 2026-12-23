#include <iostream>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        if (n <= 1) {
            return 1;
        }

        int first = 1;
        int second = 1;

        for (int i = 2; i <= n; i++) {
            int third = first + second;
            first = second;
            second = third;
        }

        return second;
    }
};    
int main() {
    Solution obj;

    int n = 5; // Example input
    int result = obj.climbStairs(n);

    cout << "Number of ways to climb " << n << " stairs: " << result << endl;

    return 0;    
    
}