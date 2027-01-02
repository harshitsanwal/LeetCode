class Solution {
public:
    int secondHighest(string s) {
        int prev=-1,ans=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
               int d=s[i]-'0';
               if(d>ans){
               prev=ans;
               ans=d;
               }
               else if(d<ans && d>prev)
               prev=d;
            }
        }
      return prev;
    }
};