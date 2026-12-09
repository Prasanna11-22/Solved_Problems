class Fentree
{
    int n;
    vector<int> bits;
    int mini=INT_MAX;
    public:
    Fentree(int n)
    {
        this->n=n;
        bits.assign(n+1,0);
    }

    void add(int i,int val)
    {
        while(i<=n)
        {
         bits[i]+=1;
         i+=(i&(-i));
        }
    }
    int query(int i)
    {
        int cnt=0;
        while(i>0)
        {
         cnt+=bits[i];
         i-=(i&(-i));
        }
        return cnt;
    }
};


class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n=nums.size();
        vector<int> num=nums;
        vector<int> res(n,0);
        sort(num.begin(),num.end());
        num.erase(unique(num.begin(),num.end()),num.end());

        int p=num.size();
        unordered_map<int,int> mp;

        Fentree* ft=new Fentree(p);
        for(int i=1;i<=p;i++)
        {
            mp[num[i-1]]=i;
        }

        for(int i=n-1;i>=0;i--)
        {
            int rank=mp[nums[i]];
            res[i]=ft->query(rank-1);
            ft->add(rank,1);
        }

        return res;
    }
};