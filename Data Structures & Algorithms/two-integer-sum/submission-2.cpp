class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> con;
        for(int i=0;i<nums.size();i++)
        {
            if(con.contains(target-nums[i]))
           { return {con[target-nums[i]],i};}
            
            con[nums[i]]=i;
        }
    return {};
        
    }
};
