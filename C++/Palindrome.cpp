class Solution {           // <-- pre-typed frame, do not touch
public:                    // <-- pre-typed frame, do not touch
    bool isPalindrome(int x) {   // <-- your normal function starts here
        if (x < 0) return false;

        int temp = x;
        long long rev = 0;

        while (x > 0) {
            int rem = x % 10;
            x /= 10;
            rev = rem + (rev * 10);
        }

        if (temp == rev) {
            return true;
        } else {
            return false;
        }
    }
};                         // <-- pre-typed frame, do not touch
