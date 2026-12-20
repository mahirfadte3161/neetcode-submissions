class Solution {
public:
    vector<int> twoSum(vector<int>& num, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<num.size();i++)
        {
            if(mp.contains(target-num[i]))
            {
                return {mp[target-num[i]]+1,i+1};
            }
            else
            mp[num[i]]=i;

        }
        return {};
    }
};
