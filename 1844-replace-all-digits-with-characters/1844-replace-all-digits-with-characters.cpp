class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();

        for(int i=1;i<n;i+=2)
        {
            if(isdigit(s[i]))
            {
                char r=s[i-1]+(s[i]-'0');
                s[i]=r;
            }
        }
        return s;
    }
};