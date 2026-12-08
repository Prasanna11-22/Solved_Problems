class Solution {
public:
int n;
    int minimumBuckets(string ham) {
        n=ham.size();
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(ham[i]!='H') continue;

            if(i+1<n&&ham[i+1]!='H')
            {
                ans++;
                i+=2;
            }
            else if(i>0&&ham[i-1]!='H')
            {
                ans++;
            }
            else
            {
                return -1;
            }
        }
        return ans;
    }
};