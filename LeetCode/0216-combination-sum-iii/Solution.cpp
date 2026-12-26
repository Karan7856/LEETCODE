class Solution {
public:
    void combiSum3(int num, int k, int target, vector<int>& temp, vector<vector<int>>& ans) {
        if (temp.size() == k && target == 0) {
            ans.push_back(temp);
            return;
        }
        if (temp.size() == k || target < 0 || num > 9) {
            return;
        }
        // take current number
        temp.push_back(num);
        combiSum3(num + 1, k, target - num, temp, ans);
        // backtrack and skip
        temp.pop_back();
        combiSum3(num + 1, k, target, temp, ans);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        vector<vector<int>> ans;
        combiSum3(1, k, n, temp, ans);
        return ans;
    }
};