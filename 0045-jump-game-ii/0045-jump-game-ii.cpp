class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps=0,reach=0,end=0,n=nums.size();
        for(int i=0;i<n-1;i++){
          reach=max(reach,i+nums[i]);
          if(i==end){
            jumps++;
            end=reach;
          }
        }
        return jumps;
    }
};