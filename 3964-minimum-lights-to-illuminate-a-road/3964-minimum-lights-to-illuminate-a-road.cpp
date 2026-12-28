class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> light(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(lights[i] != 0){
                int x = max(0, i - lights[i]);
                int y = min(n - 1, i + lights[i]);
                light[x]++;
                light[y + 1]--;
            }
        }
        for(int i = 1; i < n; i++){
            light[i] += light[i - 1];
        }
        int count = 0;
        for(int i = 0; i < n; i++){
            if(light[i] == 0){
                count++;
               i += 2;
            }
        }
        return count;
    }
};