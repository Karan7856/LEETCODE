class Solution {
public:
    void XORSum(vector<int>&nums,int index,int n,int &ans,int &currXOR){
        if(n==index){
            ans+=currXOR;
            return;
        }
        currXOR^=nums[index];
        XORSum(nums,index+1,n,ans,currXOR);
        currXOR^=nums[index];
        XORSum(nums,index+1,n,ans,currXOR);
    }
    int subsetXORSum(vector<int>& nums) {
        int ans=0;
        int currXOR=0;
        int n=nums.size();
        XORSum(nums,0,n,ans,currXOR);
        return ans;

    }
};