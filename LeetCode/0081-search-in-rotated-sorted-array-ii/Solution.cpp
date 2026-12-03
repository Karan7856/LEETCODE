class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;

        while(l <= r){
            int mid = l+(r-l)/2;

            // Target found
            if(nums[mid] == target){
                return true;
            }

            // Handle duplicate ambiguity
            if(nums[l] == nums[mid] &&
               nums[mid] == nums[r]){
                l++;
                r--;
                continue;
            }

            // Left half is sorted
            if(nums[l] <= nums[mid]){
                if(target >= nums[l] &&
                   target < nums[mid]){
                    r = mid-1;
                }
                else{
                    l = mid+1;
                }
            }

            // Right half is sorted
            else{
                if(target > nums[mid] &&
                   target <= nums[r]){
                    l = mid+1;
                }
                else{
                    r = mid-1;
                }
            }
        }
        return false;
    }
};