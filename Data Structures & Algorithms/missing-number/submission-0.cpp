class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long int sum=0,sum1;
            int n=nums.size();
            sum1=(n*(n+1))/2;
        for(int x:nums)
        {
            sum+=x;
        }
        return sum1-sum;
        
    }
};
