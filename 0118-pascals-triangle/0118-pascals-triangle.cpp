class Solution {
public:

    int ncr(int r , int c)
    {
        int a = 1;
        for(int i=0;i<c;i++)
        {
            a *= (r-i);
            a /= (i+1);
        }
        return a;
    }
    vector<vector<int>> generate(int numRows) {
        
        vector<vector<int>> ans ;
        for(int r = 0 ; r < numRows;r++)
        {
            vector<int> temp;
            for(int c = 0;c<=r;c++)
            {
                temp.push_back(ncr(r,c));
            }
            ans.push_back(temp);
        }

        return ans;
    }
};