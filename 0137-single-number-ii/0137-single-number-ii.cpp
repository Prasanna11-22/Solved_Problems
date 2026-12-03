class Solution {
public:
    int singleNumber(vector<int>& k) {
       int n=k.size();
       int ans=0;
	
	for(int i=0;i<32;i++)
	{
		int cnt=0;
		for(int j=0;j<n;j++)
		{
			if(k[j]&(1<<i)) cnt++;
		}
		
		if(cnt%3)
		{
			ans = ans | (1<<i);
		}
	}
    return ans;
        
    }
};