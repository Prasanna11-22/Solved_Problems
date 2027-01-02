class Solution {
public:
    int secondHighest(string s) {
       vector<int> mp(10,0);
        for(char a : s)
        {
        if(isdigit(a))
        {
            mp[a-'0']++;
        }
        }

        //for(auto m : mp) cout<<m<<endl;


        bool chk=false;
        for(int i=9;i>=0;i--)
        {
            if(!chk&&mp[i]!=0)
            { chk=true;
            continue;
            }

            if(chk&&mp[i]!=0)
            {
                return i;
            }
        }


        return -1;
        
    }
};