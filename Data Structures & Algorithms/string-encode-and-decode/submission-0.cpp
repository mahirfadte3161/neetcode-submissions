class Solution {
public:

    string encode(vector<string>& strs) {
        string temp;

        for(string x : strs)
        {
            temp += x;
            temp += "_17";
        }

        return temp;
    }

    vector<string> decode(string s) {
        string temp;
        vector<string> ans(1);
        int j = 0;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '_' && i+1 < s.size() && s[i+1] == '1' && i+2 < s.size() && s[i+2] == '7')
            {
                j++;
                ans.push_back("");
                i += 2;
                continue;
            }

            ans[j] += s[i];
        }

        if(ans.back().empty())
            ans.pop_back();

        return ans;
    }
};