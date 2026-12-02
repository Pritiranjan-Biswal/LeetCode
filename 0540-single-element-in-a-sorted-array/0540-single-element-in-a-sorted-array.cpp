class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int result=0;
        for(int i=0; i<n; i++) {
            result=result^nums[i];
        }
        return result;
    }
};