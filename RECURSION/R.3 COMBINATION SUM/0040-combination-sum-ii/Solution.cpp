class Solution {
public:
    void combiSum2(vector<int>& candidates, int target, vector<vector<int>>& ans, vector<int>& temp, int index, int n) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }
        if (target < 0 || index == n) {
            return;
        }
        temp.push_back(candidates[index]);
        combiSum2(candidates, target - candidates[index], ans, temp, index + 1, n);
        temp.pop_back();
        while (index + 1 < n && candidates[index] == candidates[index + 1]) {
            index++;
        }
        combiSum2(candidates, target, ans, temp, index + 1, n);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> temp;
        vector<vector<int>> ans;
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        combiSum2(candidates, target, ans, temp, 0, n);
        return ans;
    }
};