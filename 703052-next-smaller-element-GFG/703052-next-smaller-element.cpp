class Solution {
  public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        //  code here
        int n=arr.size();
        vector<int>nse(n);
        
        stack<int>st;
        for(int i=n-1; i>=0; i--) {
            while(!st.empty() && st.top()>=arr[i]) {
                st.pop();
            }
            if(st.empty()) {
                nse[i]=-1;
            }
            else {
                nse[i]=st.top();
            }
            st.push(arr[i]);
        }
        return nse;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna