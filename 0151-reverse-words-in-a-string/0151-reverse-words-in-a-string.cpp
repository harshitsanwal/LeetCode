class Solution {
public:
    string reverseWords(string s) {
    string ans="";
    int n=s.size()-1;
    while(n>=0){
        if(s[n]==' '){
            n--;
            continue;
        }
        int last=n;
        while(n>=0 && s[n]!=' ')
        n--;
        if(!ans.empty())
        ans+=" ";
        ans+=s.substr(n+1,last-n);
    }
    return ans;
    }
};