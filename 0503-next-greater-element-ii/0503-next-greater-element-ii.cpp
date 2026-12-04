class Solution {
public:
int n;
vector<int> nge(vector<int>& nums)
{
    vector<int> ans(n,-1);
    stack<int> st;

    for(int i=2*n-1;i>=0;i--)
    {
        int crt=i%n;
        while(!st.empty()&&nums[st.top()]<=nums[crt])
        {
            st.pop();
        }
        ans[crt]=(st.empty())?-1:nums[st.top()];
        st.push(crt);
    }

    //for(auto a : ans) cout<<a<<" ";
    return ans;
}
    vector<int> nextGreaterElements(vector<int>& nums) {
        n=nums.size();
        vector<int> ng=nge(nums);
        return ng;
    }
};