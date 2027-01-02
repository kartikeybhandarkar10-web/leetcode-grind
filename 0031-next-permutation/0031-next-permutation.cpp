class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;
        while(i >= 0){
            //BREAKING DESCENDING ORDER
            if(nums[i] < nums[i+1]) break;
            else i--;
        }
        if(i == -1) reverse(nums.begin(),nums.end());
        else {
            //RIGHTMOST GREATER ELEMENT THAN i
            int j = n - 1;
            while(j >= 0){
                if(nums[j] > nums[i]){
                    swap(nums[j],nums[i]);
                    reverse(nums.begin() + i + 1, nums.end()); //RIGHT OF i INDEX ELEMENTS
                    break;
                }
                else j--;
            }
        }
    }
};