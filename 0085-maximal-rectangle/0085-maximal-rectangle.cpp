class Solution {
public:
int m,n;// largest histogram
int len;

vector<int> prev(vector<int>& height)
{
 stack<int> st;
 vector<int> a(len,-1);

 for(int i=0;i<len;i++)
 {
    while(!st.empty()&&height[st.top()]>=height[i])
    {
        st.pop();
    }

    a[i]=st.empty()?-1:st.top();
    st.push(i);
 }

 return a;   
}

vector<int> nex(vector<int>& height)
{
 stack<int> st;
 vector<int> a(len,len); // we use len insteadd of -1 so it result the len in neg when calculated

 for(int i=len-1;i>=0;i--)
 {
    while(!st.empty()&&height[st.top()]>=height[i])
    {
        st.pop();
    }

    a[i]=st.empty()?len:st.top();
    st.push(i);
 }

 return a;   
}

long long heigh(vector<int>& height)
{
    vector<int> pse=prev(height);
    vector<int> nse=nex(height);

    long long maxarea=0;
    for(int i=0;i<len;i++)
    {
        long long width=nse[i]-pse[i]-1;
        long long area = width*height[i];
        maxarea=max(maxarea,area);

    }
    return maxarea;
}

    int maximalRectangle(vector<vector<char>>& matrix) {
        n=matrix.size(),m=matrix[0].size();
        long long ans=0;
        vector<int> height(m,0);
        len=height.size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(matrix[i][j]=='1')
                {
                    height[j]++;
                }
                else
                {
                    height[j]=0;
                }
            }
            ans=max(ans,heigh(height));
        }

        return ans;
    }
};