class Solution {
public:
    bool isPalindrome(string s) {
        string temp;
        for(char x:s)
        if(isalnum(x))
        {
            temp+=tolower(x);

        }
        string temp2=temp;
        reverse(temp2.begin(),temp2.end());
        if(temp2==temp)
        return true;
        else
        return false;
        
    }
};
