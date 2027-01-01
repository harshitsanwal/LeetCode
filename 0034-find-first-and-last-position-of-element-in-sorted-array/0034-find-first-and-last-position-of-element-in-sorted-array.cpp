class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty())
        return {-1, -1}; 
        else{
            int start=0,last=nums.size()-1;
            int mid=start+(last-start)/2;
            int left=-1,right=-1;
            while(start<=last){
                if(nums[mid]==target){
                    left=mid; //left side 
                     last=mid-1;
                     }
                else if(nums[mid]<target)
                 start=mid+1;
                else
                last=mid-1;
                mid=start+(last-start)/2;           
             }
             start=0,last=nums.size()-1;
             mid=start+(last-start)/2;
             while(start<=last){
                if(nums[mid]==target){
                    right=mid;
                    start=mid+1; //right side
                }
                else if(nums[mid]>target)
                last=mid-1;
                else
                start=mid+1;
                mid=start+(last-start)/2;
             }
             return {left,right};
       
        }
    }
};