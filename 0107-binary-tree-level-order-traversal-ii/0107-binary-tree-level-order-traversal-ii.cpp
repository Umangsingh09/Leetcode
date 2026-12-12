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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int size= q.size();
            vector<int> level;

            while(size--){
                TreeNode* Node= q.front();
                q.pop();

                level.push_back(Node-> val);

                if(Node-> left != nullptr){
                    q.push(Node-> left);
                }
                 if(Node-> right != nullptr){
                    q.push(Node-> right);
                }
               
            }
          ans.push_back(level);
        } 
       reverse(ans.begin(), ans.end());
       return ans;
    }
};