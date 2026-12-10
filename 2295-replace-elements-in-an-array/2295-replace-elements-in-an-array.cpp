class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }

        for(auto op:operations)
        {
            int a=op[0]; //old
            int b=op[1]; //new
            int c=mp[a]; //old ind
            mp.erase(a); 
            mp[b]=c;
        }
        
        for(auto m : mp)
        {
            int a=m.first; //rep num
            int b=m.second; //ind
            nums[b]=a;
        }
        return nums;
    }
};