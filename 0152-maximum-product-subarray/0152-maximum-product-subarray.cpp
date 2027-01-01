class Solution {
public:
    int maxProduct(vector<int>& nums) {
    int maxi = nums[0];
    int mini = nums[0];
    int ans = nums[0];
    for(int i = 1; i < nums.size(); i++){
        int n = nums[i];
        int oldMax = maxi;
        int oldMin = mini;
        maxi = max({n, n * oldMax, n * oldMin});
        mini = min({n, n * oldMax, n * oldMin});
        ans = max(maxi,ans);
    }
    return ans;
    }
};