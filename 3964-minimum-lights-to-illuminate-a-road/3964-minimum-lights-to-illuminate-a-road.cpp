class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> a(n,0);

        for(int i=0;i<n;i++)
        {
            int v=lights[i];
            int f=max(0,i-v);
            int t=min(n-1,i+v);

            if(v>0)
            {
            a[f]+=1;
            if(t<n-1) a[t+1]-=1;
            }
        }


        int cnt=0;
        int len=0;
        int light=0;
        for(int i=0;i<n;i++)
        {
            light+=a[i];

            if(light>0)
            {
                cnt+=(len+2)/3;
                len=0; //indicates dist of light
            }
            else len++;
        }

        if(len>0) cnt+=(len+2)/3;

        return cnt;
    }
};