class Solution {
public:
    int minPatches(vector<int>& nums, int n) {
        long long poss=1;
        int i=0;
        int k=nums.size();
        int cnt=0;
        while(poss<=n)
        {
            if((i<k)&&(poss>=nums[i]))
            {
                poss+=nums[i];
                i++;
            }
            else
            {
                poss+=(poss);
                cnt++;
            }
        }
        
        return cnt;
    }
};