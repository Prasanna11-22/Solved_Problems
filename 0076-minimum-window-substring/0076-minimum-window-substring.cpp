class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
        int tlen=t.size();
        int slen=s.size();
        int minlen=INT_MAX;
        int cnt=0;
        int l=0;
        int ans=0;


        for(auto a : t) mp[a]++;

        for(int r=0;r<slen;r++)
        {
            if(mp.find(s[r])!=mp.end())
            {
                mp[s[r]]--;
                if(mp[s[r]]>=0) cnt++;
            }

            while(cnt>=tlen)
            {   
                int len=r-l+1;
               if(len<minlen)
               {
                minlen=len;
                ans=l;
               }

                if(mp.find(s[l])!=mp.end()) 
                {
                   mp[s[l]]++;
                   if(mp[s[l]]>0) cnt--;
                }

                l++;
            }
        }
        if(minlen==INT_MAX) return "";
        return s.substr(ans,minlen);

        
    }
};