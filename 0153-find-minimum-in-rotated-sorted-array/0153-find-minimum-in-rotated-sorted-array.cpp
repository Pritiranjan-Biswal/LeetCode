class Solution {
public:
    int findMin(vector<int>& nums) {
        
        int n=nums.size();
        int start=0;
        int end=n-1;
        int min=nums[start];
        while(start<=end) {
            int mid=start+(end-start)/2;
            if(nums[mid]<=nums[end] && nums[mid]<min) {
                min=nums[mid];
                end=mid-1;
            }
            else {
                start=mid+1;
            }
        }
        return min;
    }
};