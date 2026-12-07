/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
unordered_map<int,int> mp;
int n;
int postordind;


TreeNode* rec(vector<int>& inord,vector<int>&postord ,int l,int r)
{
    if(l>r||postordind<0) return nullptr;

    int val=postord[postordind--];

    TreeNode* root=new TreeNode(val);

    int mid=mp[val];

    //cout<<val<<" "<<root->val<<" "<<mid<<endl;

    root->right=rec(inord,postord,mid+1,r);
    root->left=rec(inord,postord,l,mid-1);

    return root;
}
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        n=inorder.size();
        postordind=n-1;
        for(int i=0;i<n;i++) mp[inorder[i]]=i;
        return rec(inorder,postorder,0,n-1);
        
    }
};