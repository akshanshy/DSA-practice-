class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n=trips.size();

        vector<int>diff(1001,0);
        for(auto trip:trips){
            int pass=trip[0];
            int start=trip[1];
            int end=trip[2];
            diff[start]+=pass;
            diff[end]-=pass;
        }
        int total=0;
        for(int i=0;i<1001;i++){
            total+=diff[i];
            if(total>capacity){
                return false;
                break;
            }
        }
        return true;
    }
};