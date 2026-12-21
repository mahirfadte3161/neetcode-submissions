class Solution {
public:

void dfs(vector<int>& nums,vector<int>& sub,set<vector<int>>& res,int i)
{
    if(i>=nums.size())
    {
        res.insert(sub);
        return;
    }
    sub.push_back(nums[i]);
    dfs(nums,sub,res,i+1);
    sub.pop_back();
    dfs(nums,sub,res,i+1);


}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
  sort(nums.begin(), nums.end());
        set<vector<int>> res;
        vector<int> sub;
        dfs(nums,sub,res,0);
        return vector<vector<int>>(res.begin(), res.end());


        
    }
};