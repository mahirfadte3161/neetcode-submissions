class Solution {
public:
    int maxArea(vector<int>& hei) {
        int i=0;
        int j=hei.size()-1;
        int maxx=INT_MIN,water=0;;
        while(i<j)
        {

            int s=j-i;
            water=(hei[j]<hei[i]?hei[j]:hei[i])*s;
            maxx=max(water,maxx);
            if(hei[i]>hei[j])
            j--;
            else
            i++;


        }
        return maxx;
        
    }
};
