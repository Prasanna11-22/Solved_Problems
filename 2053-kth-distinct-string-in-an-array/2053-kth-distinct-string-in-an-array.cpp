class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int n=arr.size();
        unordered_map<string,pair<int,int>> mp; //ind cnt
        for(int i=0;i<arr.size();i++)
        {
            mp[arr[i]].first=i;
            mp[arr[i]].second++;
        }

        deque<pair<int,string>> m;

        for(auto a : mp)
        {
          
            if(a.second.second==1)
            {            
            m.push_back({a.second.first,a.first});
            }

        }
         sort(m.rbegin(),m.rend());
         
        if(k==m.size()) return m.front().second;

        int a=k-1;
        while(a>0&&!m.empty())
        {
            m.pop_back();
            a--;
        }


       if(!m.empty()) return m.back().second;
       
        return "";
        
    }
};