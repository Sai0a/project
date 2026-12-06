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
    vector<vector<int>> LevelOrder(TreeNode* root){
        vector<vector<int>>result;
        if(!root)return result;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            vector<int>trav;
            for(int i=0;i<n;i++){
                TreeNode* f=q.front();
                q.pop();

                trav.push_back(f->val);
                if(f->left!=NULL){
                    q.push(f->left);
                }
                if(f->right!=NULL){
                    q.push(f->right);
                }
            }
            result.push_back(trav);
        }
        return result;


    }
    
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>>ans=LevelOrder(root);
        reverse(ans.begin(),ans.end());
        return ans;

    }
};