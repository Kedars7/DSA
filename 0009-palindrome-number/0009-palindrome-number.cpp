class Solution {
private:
    int reverse(int x) {
        long long rev = 0;
        while(x > 0) {
            int digit = x % 10;
            x = x / 10;

            rev = (rev * 10) + digit;
        }

        return rev;
    }
public:
    bool isPalindrome(int x) {
        if(x < 0) return false;

        int rev = reverse(x);

        return rev == x;
    }
};