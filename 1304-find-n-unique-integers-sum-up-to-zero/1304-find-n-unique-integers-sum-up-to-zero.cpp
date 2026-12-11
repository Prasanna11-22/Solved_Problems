class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int> res;
        int a=1;
        for(int i=0;i<n/2;i++)
        { res.push_back(a);
          res.push_back(-(a));
          a++;
        }

        if(n&1) res.push_back(0);

        return res;
    }
};