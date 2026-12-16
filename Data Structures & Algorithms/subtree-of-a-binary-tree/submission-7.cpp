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
private:
    bool checkTree(TreeNode *p, TreeNode *q){
        if(!p && !q) return true;
        if((p && !q) || (!p && q)) return false;
        if(p->val != q->val) return false;
        if(p->val == q->val){
            return checkTree(p->left, q->left) && checkTree(p->right, q->right);
        }
        return false;
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        queue <TreeNode *> q;
        if(checkTree(root, subRoot)) return true;
        q.push(root);
        while(!q.empty()){
            int sz = q.size();
            for(int i=0;i<sz;i++){
                TreeNode *front = q.front();
                q.pop();
                if(front->left){
                    q.push(front->left);
                    if(checkTree(front->left, subRoot))
                        return true;
                }
                if(front->right){
                    q.push(front->right);
                    if(checkTree(front->right, subRoot))
                        return true;
                }
            }
        }
        return false;
    }
};
