class Solution {
public:
    string result(string s,int left,int right){
        while(left>=0 && right<=s.size() && s[left]==s[right]){
            left--;
            right++;
        }
        return s.substr(left+1,right-left-1);
    }
    string longestPalindrome(string s) {
    
     int n=s.size();
     
     string finals=s.substr(0,1);
     for(int i=0;i<n;i++){
        string odd=result(s,i,i);
        string even=result(s,i,i+1);
        if(odd.size()>finals.size())finals=odd;
        if(even.size()>finals.size())finals=even;

     }
     return finals;
    }
};