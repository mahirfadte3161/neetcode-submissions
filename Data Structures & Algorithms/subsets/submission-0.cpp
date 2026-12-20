class Solution {
private:
    void dfs(int i, const vector<int>& nums, vector<int>& sec, vector<vector<int>>& ans) {
        if (i >= nums.size()) {
            ans.push_back(sec);
            return;
        }
        sec.push_back(nums[i]);
        dfs(i + 1, nums, sec, ans);
        sec.pop_back();
        dfs(i + 1, nums, sec, ans);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sec;
        dfs(0, nums, sec, ans);
        return ans;
    }
};
