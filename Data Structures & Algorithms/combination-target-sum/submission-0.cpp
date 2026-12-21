class Solution {
public:

    void dfs(vector<int>& nums, int target, vector<vector<int>>& ans,
             vector<int>& sec, int sum, int i)
    {
        if(sum > target || i >= nums.size())
        {
            return;
        }

        if(sum == target)
        {
            ans.push_back(sec);
            return;
        }

        sec.push_back(nums[i]);
        dfs(nums, target, ans, sec, sum + nums[i], i);

        sec.pop_back();

        dfs(nums, target, ans, sec, sum, i + 1);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {

        vector<vector<int>> ans;
        vector<int> sec;

        dfs(nums, target, ans, sec, 0, 0);

        return ans;
    }
};