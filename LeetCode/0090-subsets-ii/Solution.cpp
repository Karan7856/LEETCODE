class Solution {
public:
    void subset(vector<int>&nums,vector<int>&temp,int n,int index,set<vector<int>>&st){
        if(n==index){
            st.insert(temp);
            return;
        }
        temp.push_back(nums[index]);
        subset(nums,temp,n,index+1,st);
        temp.pop_back();
        subset(nums,temp,n,index+1,st);


    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        set<vector<int>>st;
        vector<int>temp;
        vector<vector<int>>ans;
        subset(nums,temp,n,0,st);
        for(auto it:st){
            ans.push_back(it);
        }
        return ans;
        
    }
};