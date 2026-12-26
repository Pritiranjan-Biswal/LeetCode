class Solution {
  public:
    vector<int> makeBeautiful(vector<int> arr) {
        // code here
        //to sove it first create a stack 
        stack<int>st;
        for(int i=0;i<arr.size(); i++) {
            if(st.empty()) {
                st.push(arr[i]);
            }
            else {
                if(st.top()>=0 && arr[i]>=0||st.top()<0 && arr[i]<0) {
                    st.push(arr[i]);
                }
                else {
                    st.pop();
                }
            }
        }
        arr.clear();
        while(!st.empty()) {
            arr.push_back(st.top());
            st.pop();
        }
        reverse(arr.begin(), arr.end());
        return arr;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna