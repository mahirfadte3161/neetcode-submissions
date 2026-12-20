class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m!=n)
        return false;
        unordered_map<char,int> x;
        unordered_map<char,int> y;

        for(int i=0;i<n;i++)
        {
            x[s[i]]++;
            y[t[i]]++;
        }
        if(x==y)
        return true;
        else
        return false;
        
    }
};
