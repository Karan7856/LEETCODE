class Solution {
public:
    //FINDING THE PIVOT
    int pivot(vector<int>&nums){
        int l=0;
        int r=nums.size()-1;
        while(l<r){
            int mid=l+(r-l)/2;
            if(nums[mid]>nums[r]){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        return l;
    }
    int search(vector<int>& nums, int target) {
        int p=pivot(nums);
        int l=p;
        int r;
        if(target>=nums[p]&&target<=nums[nums.size()-1]){
            l=p;
            r=nums.size()-1;
        }
        else{
            l=0;
            r=p-1;
        }
        while(l<=r){
            int mid=l+(r-l)/2;
            if(target==nums[mid]){
                return mid;
            }
            else if(target>nums[mid]){
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return -1;
    }
};