class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // int n=nums.size();
        // vector<int> ans;
        // int start=0;
        // int end=n-1;
        // int start1=0;
        // int end1=n-1;
        // int first=-1;
        // int last=-1;
        // while(start<=end){
        //     int mid=start+(end-start)/2;
        //     if(nums[mid]==target){
        //         first=mid;
        //         end=mid-1;
        //     }
        //     else if(target<nums[mid]){
        //         end=mid-1;
        //     }
        //     else{
        //         start=mid+1;
        //     }
        // }
        // while(start1<=end1){
        //     int mid1=start1+(end1-start1)/2;
        //     if(nums[mid1]==target){
        //         last=mid1;
        //         start1=mid1+1;
        //     }
        //     else if(target<nums[mid1]){
        //         end1=mid1-1;
        //     }
        //     else{
        //         start1=mid1+1;
        //     }
        // }
        // return {first,last};


        int n=nums.size();
        int start=0;
        int end=n-1;
        int start1=0;
        int end1=n-1;
        int first=-1;
        int last=-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(nums[mid]==target){
                first=mid;
                end=mid-1;
            }
            else if(target<nums[mid]){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }

        while(start1<=end1){
            int mid1=start1+(end1-start1)/2;
            if(nums[mid1]==target){
                last=mid1;
                start1=mid1+1;
            }
            else if(target<nums[mid1]){
                
                end1=mid1-1;

            }
            else{
                start1=mid1+1;
            }
        }
        return {first,last};
    }
};