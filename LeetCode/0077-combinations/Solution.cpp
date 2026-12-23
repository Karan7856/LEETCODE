class Solution {
public:
    void Combin(int n,int k,vector<int>&temp,vector<vector<int>>&ans,int index,vector<int>&nums){
        if(n==index){
            if(temp.size()==k){
                ans.push_back(temp);
            }
            return;
        }
        temp.push_back(nums[index]);
        Combin(n,k,temp,ans,index+1,nums);
        temp.pop_back();
        Combin(n,k,temp,ans,index+1,nums);

    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>nums(n,0);
        for(int i=0;i<n;i++){
            nums[i]=i+1;
        }
        vector<int>temp;
        vector<vector<int>>ans;
        Combin(n,k,temp,ans,0,nums);
        return ans;

    }
};