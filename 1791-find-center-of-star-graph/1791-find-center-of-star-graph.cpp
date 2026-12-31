class Solution {
public:
    int findCenter(vector<vector<int>>& edges){

        unordered_map<int,int> mp;

        int n=edges.size(); // nodes

        for(int i=0;i<n;i++)
        {
            auto a=edges[i];
            mp[a[0]]++;
            mp[a[1]]++;
        }

    

        for(auto a : mp)
        {
            if(a.second==n) return a.first;
        }
        
        return 0;
    }
};