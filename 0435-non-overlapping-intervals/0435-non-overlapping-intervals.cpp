class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intv) {
        int n=intv.size();
        sort(intv.begin(),intv.end());

        int l=0,r=n-1;
        // int i=0;
        // int j=i+1;
        int cnt=0;

       for(int i=1;i<n;i++)
       {
        auto a=intv[l];
        auto b=intv[i];


        if((a[1]>b[0]))
        {
            cnt++;
        }
        else
        {
            l=i;
        }

        if(a[1]>b[1])
        {
            l=i;
        }
       }
        return cnt;
    }
};