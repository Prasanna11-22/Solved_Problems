class Solution {
  public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        int n=arr.size();
        stack<int> st;
        vector<int> res(n,-1);
        
        for(int i=n-1;i>=0;i--)
        {
            while(!st.empty()&& arr[st.top()]>=arr[i])
            {
                st.pop();
            }
            
            if(!st.empty()) res[i]=arr[st.top()];
            
            st.push(i);
        }
        return res;
        
    }
};