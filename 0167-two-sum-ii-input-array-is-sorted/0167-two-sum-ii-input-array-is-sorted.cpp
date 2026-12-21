class Solution {
public:
     vector<int> twoSum(vector <int>& nums, int target) {
       
        int n=nums.size();
        int chota=0, bada=n-1;
         vector<int> result ;
        
        while (chota<bada){
            int sum=nums[chota]+nums[bada];
            if (sum==target){
             return {chota+1,bada+1};
              break;
            }
            else if(sum<target){
                chota++;
            }
            
            else{
            bada--;
            } 
           }
        return {-1,-1};
    }
};