class Solution {
  public:
    stack<int> insertAtBottom(stack<int> &st, int x) {
        // code here
        stack<int>st2;
        while(!st.empty()) {
            st2.push(st.top());
            st.pop();
        }
        if(st.empty()) {
            st.push(x);
        }
        while(!st2.empty()) {
            st.push(st2.top());
            st2.pop();
        }
        return st;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna