class Solution {
public:
    string convert2Binary(int n) {
        string res="";
        while(n>0) {
            if(n%2==1){
                res+='1';
            }
            else {
                res+='0';
            }
            n/=2;
        }
        reverse(res.begin(), res.end());
        return res;
    }
    int hammingWeight(int n) {
        string m=convert2Binary(n);
        int count=0;
        for(int i=m.length()-1; i>=0; i--) {
            if(m[i]=='1') {
                count++;
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna