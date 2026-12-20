class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_map<int,int> mp;

        // Check rows
        for(int i=0; i<9; i++)
        {
            for(char x : board[i])
            {
                if(x == '.') continue;

                if(mp[x-'0'])
                    return false;
                else
                    mp[x-'0']++;
            }
            mp.clear();
        }

        // Check columns
        for(int i=0; i<9; i++)
        {
            for(int j=0; j<9; j++)
            {
                if(board[j][i] == '.') continue;

                if(mp[board[j][i]-'0'])
                    return false;
                else
                    mp[board[j][i]-'0']++;
            }
            mp.clear();
        }

        // Check 3x3 boxes
        for(int m=0; m<3; m++)
        {
            for(int k=0; k<3; k++)
            {
                mp.clear();

                for(int i=k*3; i<(k+1)*3; i++)
                {
                    for(int j=m*3; j<(m+1)*3; j++)
                    {
                        if(board[i][j] == '.') continue;

                        if(mp[board[i][j]-'0'])
                            return false;
                        else
                            mp[board[i][j]-'0']++;
                    }
                }
            }
        }

        return true;
    }
};