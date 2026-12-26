class Solution {
public:
    long long appealSum(string s) {
        long long size=s.length();
        long long sum=0;
        vector<int> lastocc(26,-1);
    
        for(int i=0;i<size;i++)
        {
            sum+=(i-lastocc[s[i]-'a'])*(size-i);
            lastocc[s[i]-'a']=i;

        }  
        return sum;
    }
};