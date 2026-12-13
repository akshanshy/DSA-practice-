class Solution {
public:
    string replaceDigits(string s) {
        string result="";
        for(char ch:s){
            if(ch>='a' && ch<='z')result.push_back((ch));
            else {
                char x=result.back();
                char newie=x+(ch -'0');
                result.push_back(newie);
            }
        }
        return result;
    }
};