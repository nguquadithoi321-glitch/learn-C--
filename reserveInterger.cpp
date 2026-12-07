#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int reverse(int x) {
            int rev = 0;
            while (x != 0) {
                int digit = x % 10;
                x /= 10;
                rev = rev * 10 + digit;
        }
        return rev;
    }
};

int main(){
    Solution s;

    cout << s.reverse(-321);
}