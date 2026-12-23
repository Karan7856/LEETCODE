class Solution {
public:
    void subseq(vector<int>& nums, vector<int>& temp,int index, int n, vector<vector<int>>& ans){
        if(index == n) {
            ans.push_back(temp);
            return;
        }
        // Pick
        temp.push_back(nums[index]);
        subseq(nums, temp, index + 1, n, ans);
        // Not pick
        temp.pop_back();
        subseq(nums, temp, index + 1, n, ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        subseq(nums, temp, 0, nums.size(), ans);
        return ans;
    }
};