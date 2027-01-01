class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> d(n + 1, 0);
        int offset = 1;
        for (int i = 1; i <= n; i++) {
            if(offset * 2 == i)
            {
                offset = i;
            }
            d[i] = 1 + d[i - offset];
        }
        return d;
    }
};