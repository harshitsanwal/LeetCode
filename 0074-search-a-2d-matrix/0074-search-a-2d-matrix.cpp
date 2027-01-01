class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
                int row=-1;
                int start=0,last=matrix.size()-1;
                int mid=start+(last-start)/2;
                while(start<=last){
                     int n=matrix[mid].size()-1;
                    if(matrix[mid][0] <= target && matrix[mid][n] >= target){
                     row=mid;
                     break;}
                    else if(matrix[mid][0]>target)
                    last=mid-1;
                    else
                    start=mid+1;
                    mid=start+(last-start)/2;
                }
                if(row == -1)
                return false;
            start=0,last=matrix[row].size()-1;
            mid=start+(last-start)/2;
            while(start<=last){
                if(matrix[row][mid]==target)
                return 1;
                else if(matrix[row][mid]>target)
                last=mid-1;
                else
                start=mid+1;
                mid=start+(last-start)/2;
            }
            return 0;
        
    }
};