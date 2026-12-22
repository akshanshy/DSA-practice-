class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        unordered_set<char>st;
        for(char ch:s){
            st.insert(ch);
            mp[ch]++;
        }
        if(st.size()<=k)return 0;
        vector<pair<char,int>>paer(mp.begin(),mp.end());
        sort(paer.begin(),paer.end() ,[](auto &a,auto &b){
            return a.second<b.second;
        });
        vector<int>freq;
        for(int i=0;i<paer.size();i++){
            freq.push_back(paer[i].second);
        }
        int x=0;
        for(int i=0;i<freq.size()-k;i++){
            x+=freq[i];
        }
        return x;
    }
};