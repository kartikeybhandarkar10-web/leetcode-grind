class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0; // ONLY 0s
        int mid = 0; //ONLY 1s
        int high = nums.size()-1; //ONLY 2s
        while(mid <= high){
            if(nums[mid] == 0) {
                swap(nums[mid],nums[low]);
                mid++; low++;
            }
            else if(nums[mid] == 1) {
                mid++;
            }
            else if(nums[mid] == 2) {
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};