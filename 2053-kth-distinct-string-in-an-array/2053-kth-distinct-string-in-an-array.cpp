class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>mp;
        for(string str:arr){
            mp[str]++;
        }
        vector<string> arr1;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1)arr1.push_back(arr[i]);
        }
        return arr1.size()<k? "" :arr1[k-1]; 
    }
};