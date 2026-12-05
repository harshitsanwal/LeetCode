class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size(),prev=1;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
             ans[i]=prev;
             prev=prev*nums[i];
        }
        prev=1;
        for(int j=n-1;j>=0;j--){
            ans[j]=ans[j]*prev;
            prev=prev*nums[j];
        }
        return ans;
    }
};