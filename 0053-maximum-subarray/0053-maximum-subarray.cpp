class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int sum=nums[0],prev=nums[0];
        for(int i=1;i<n;i++){
             prev=max(nums[i],prev+nums[i]);
            sum=max(prev,sum);
        }
        return sum;
    }
};