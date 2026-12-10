class Solution {
public:
    int maxEle(vector<int>nums){
        int maxi=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            maxi=max(maxi,nums[i]);
        }
        return maxi;

    }
    int calculation(vector<int>nums,int mid,int threshold){
        int sum=0;
        for(int i=0;i<nums.size();i++){
           sum += ceil((double)nums[i] / mid);
        }
        if(sum>threshold){
            return 2;
        }
        if(sum==threshold){
            return 1;
        }
        return 0;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l=1;
        int r=maxEle(nums);
        int ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            int res=calculation(nums,mid,threshold);
            if(res==2){
                l=mid+1;
            }
            else{
                ans=mid;
                r=mid-1;
            }
        }
        return ans;

        
        
    }
};