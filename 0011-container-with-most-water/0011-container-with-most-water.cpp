class Solution {
public:
    int maxArea(vector<int>& height) {
       int n=height.size();
        int left=0;
        int right=n-1;
        int maxi=0;
        
        while(left<right){
            
            
             int minHeight=min(height[left],height[right]);
             int width=right-left;
             int area=minHeight*width;

              maxi=max(maxi,area);
             
            if (height[left]<height[right]){
                left++;
            }

            else if ( height[left]>height[right]){
            right--;
            }
            else{
                left++;
                right--;
            }
                
        }

        return maxi;
    }
};