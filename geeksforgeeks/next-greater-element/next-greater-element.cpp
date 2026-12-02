class Solution {
  public:
    vector<int> nextLargerElement(vector<int>& arr) {
        int n=arr.size();
        stack<int> st;
        vector<int> res(n,-1);
        
        for( int i=n-1;i>=0;i--)
        {
            while(!st.empty()&& arr[st.top()]<=arr[i])
            {
                st.pop();
            }
            res[i]=(st.empty())?-1:arr[st.top()];
            st.push(i);
        }
        return res;
        
    }
};