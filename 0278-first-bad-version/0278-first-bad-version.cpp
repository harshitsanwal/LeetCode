// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
    int ans,start=0,last=n,mid=start+(last-start)/2;
    while(start<=last){
        bool bad=isBadVersion(mid);
        if(bad){
            ans=mid;
            last=mid-1;
          }
    else
    start=mid+1;
    mid=start+(last-start)/2;
    }
    return ans;
    }
};