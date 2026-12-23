class Solution {
public:
    void combiSum(vector<int>&candidates,vector<vector<int>>&ans,vector<int>&temp,int index,int n,int target){
        //BASE CASE -1 
        if(target==0){
            ans.push_back(temp);
            return;
        }
        //BASE CASE -2 DEADEND OR OVERBUDGET(target<0)
        if(target<0||index==n){
            return;
        }
        temp.push_back(candidates[index]); //take
        combiSum(candidates,ans,temp,index,n,target-candidates[index]); //take the same element
        temp.pop_back();
        combiSum(candidates,ans,temp,index+1,n,target); //undo and move to next elem

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n=candidates.size();
        vector<vector<int>>ans;
        vector<int>temp;
        combiSum(candidates,ans,temp,0,n,target);
        return ans;
    }
};