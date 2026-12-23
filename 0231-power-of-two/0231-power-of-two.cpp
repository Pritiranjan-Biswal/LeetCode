class Solution {
public:
    bool isPowerOfTwo(int n) {
        while(n>1 &&  n%2==0) {
            n/=2;
        }
        return n==1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna