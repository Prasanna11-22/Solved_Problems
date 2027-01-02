class Solution {
public:
    int maxBalancedShipments(vector<int>& weight) {

        stack<int> st;
        int n=weight.size();
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(!st.empty()&&st.top()>weight[i])
            {
                //cout<<weight[i]<<" "<<cnt<<endl;
                cnt++;
                st=stack<int>();
                continue;
            }
            while(!st.empty()&&st.top()<weight[i])
            {
                st.pop();
            }

            st.push(weight[i]);
        }

        return cnt;
    }
};