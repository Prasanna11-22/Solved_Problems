class Solution {
  public:
    string largestSwap(string &s) {
       int n=s.size();
       string k=s;
       int maxi=INT_MIN;
       int maxind=INT_MIN;
       int mini=-1;
       int r=-1;
       
       
       
    
       
       for(int i=n-1;i>=0;i--)
       {
          if(s[i]>maxi)
          {
              maxi=s[i]; //max so far
              maxind=i;
          }
          else if(s[i]<maxi)
          {
              mini=i; //mini so far
              r=maxind;
          }
       }
       
       
       if(mini!=-1) 
        {
            swap(s[mini],s[r]);
        }
       
       
       return s;
       
       
       
       
        
    }
};