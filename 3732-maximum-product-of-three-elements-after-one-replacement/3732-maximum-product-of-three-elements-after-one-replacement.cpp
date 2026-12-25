class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size(); 
        sort(nums.begin(),nums.end());
        long long x= 1LL*nums[0]*nums[1];
        long long y= 1LL*nums[n-1]*nums[n-2];
        long long z = 1LL*nums[n-1]*nums[0];
        long long prod = max({abs(x),abs(y),abs(z)});
        return prod*100000LL;

    }
};