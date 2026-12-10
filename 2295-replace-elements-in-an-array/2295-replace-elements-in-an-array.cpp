class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
     unordered_map<int,int>mp;
     int n=nums.size();
     for(int i=operations.size()-1;i>=0;i--){
        int x=operations[i][0];
        int y=operations[i][1];
        if (mp.count(y))mp[x]=mp[y];
        else mp[x]=y;
     }
     for(int i=0;i<n;i++){
        if(mp.count(nums[i])){
            nums[i]=mp[nums[i]];
        }
     }
     return nums;
    }
};