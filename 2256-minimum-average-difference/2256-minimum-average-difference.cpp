class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = INT_MAX;
        long long  prev = LLONG_MAX;
        int n = nums.size();
        int x = 0;
        vector<long long>pre(n);
        pre[0] = nums[0];
        for(int i =1;i<nums.size();i++){
            pre[i] = pre[i-1]+nums[i];
        }
        for(int i =0;i<n;i++){
            if(i == n-1){
                long long diff = pre[n-1]/n;
                if(diff<prev){
                    prev = diff;
                    ans = i;
                }
                else if(diff == prev){
                    ans = min(ans,i);
                }
            }
            else{
            long long a = pre[i]/(i+1);
            long long b = (pre[n-1]-pre[i])/(n-i-1);
            long long diff = llabs(a-b);
            if(diff<prev){
                prev = diff;
                ans = i;
            }
            else if(diff == prev){
                ans = min(ans,i);
            }
        }
            
        }
        return ans ;
    }
};