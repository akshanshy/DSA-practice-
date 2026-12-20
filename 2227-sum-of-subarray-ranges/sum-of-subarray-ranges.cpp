class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        int n=arr.size();
        stack<int>st;
        vector<int>nsr(n); 
        for(int i=n-1; i>=0 ;i--){
             while(!st.empty()&& arr[st.top()]>=arr[i]){
                st.pop(); 
             }
            if(st.empty())nsr[i]=n; 
            else nsr[i]=st.top();
            st.push(i);
        }


        stack<int>sa;
        vector<int>nsl(n); 
        for(int i=0; i<n ;i++){
             while(!sa.empty()&& arr[sa.top()]>arr[i]){
                sa.pop(); 
             }
            if(sa.empty())nsl[i]=-1; 
            else nsl[i]=sa.top();
            sa.push(i);
        }
        
        stack<int>sc;
        vector<int>ngr(n); 
        for(int i=n-1; i>=0 ;i--){
             while(!sc.empty()&& arr[sc.top()]<=arr[i]){
                sc.pop(); 
             }
            if(sc.empty())ngr[i]=n; 
            else ngr[i]=sc.top();
            sc.push(i);
        }

        stack<int>sk;
        vector<int>ngl(n); 
        for(int i=0; i<n ;i++){
             while(!sk.empty()&& arr[sk.top()]<arr[i]){
                sk.pop(); 
             }
            if(sk.empty())ngl[i]=-1; 
            else ngl[i]=sk.top();
            sk.push(i);
        }

        
        long long maxsum=0;
        long long minsum=0;
        long long MOD=1e9+7;
        for(int i=0; i<n ;i++){


            long long maxleft=i-ngl[i];
            long long maxright=ngr[i]-i;
            long long minleft=i-nsl[i];
            long long minright=nsr[i]-i;
             maxsum += arr[i] * maxleft * maxright;
            minsum += arr[i] * minleft * minright;

        }
        return maxsum-minsum;
       
    }
};