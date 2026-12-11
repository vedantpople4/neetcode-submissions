class Solution {
public:
    bool binary_search(vector<int> nums, int target){
        int left = 0, right = nums.size()-1;
        while(right>=left){
            int mid = left + ((right-left)/2);
            if(nums[mid]==target) return true;
            if(nums[mid]>target) right = mid-1;
            else left = mid+1;
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(auto it: matrix){
            if(binary_search(it, target)) return true;
        }
        return false;
    }
};
