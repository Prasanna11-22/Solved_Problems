class Solution {
public:
#define ll long long
ll ab,bc,ca,abc;
bool chk(ll x,int a,int b,int c,int n)
{
    ll cnt=(x/a)+(x/b)+(x/c)-(x/ab)-(x/bc)-(x/ca)+(x/abc);

    return cnt>=n;
}
    int nthUglyNumber(int n, int a, int b, int c) 
    {
        ab=lcm(1LL*a,b),bc=lcm(1LL*b,c),ca=lcm(1LL*c,a),abc=lcm(ab,c);

        ll l=0,r=1LL*n*min({a,b,c}),ans=-1;
        while(l<=r)
        {
            ll mid=l+(r-l)/2;
            if(chk(mid,a,b,c,n))
            {
                ans=mid;
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }

        }


        return ans;
    }
};