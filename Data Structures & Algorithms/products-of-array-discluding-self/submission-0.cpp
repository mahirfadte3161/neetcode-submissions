class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> pre1(n,1);
         vector<int> pos1(n,1);
         vector<int> ans(n);
         int pre=1,pos=1;

         for(int i=0;i<nums.size();i++)
         {
            pre1[i]=pre;
            pre*=nums[i];

         }
         
         for(int i=n-1;i>=0;i--)
         {
            pos1[i]=pos;
            pos*=nums[i];

         }
         for(int i=0;i<n;i++)
         {
            ans[i]=pre1[i]*pos1[i];
         }

         return ans;


    }
};
