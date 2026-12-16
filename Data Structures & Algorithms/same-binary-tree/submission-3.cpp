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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode *> a, b;
        a.push(p);
        b.push(q);
        while(!a.empty() && !b.empty()){
            for(int i=a.size();i>0;i--){
                auto pfront = a.front();
                a.pop();
                auto qfront = b.front();
                b.pop();
                if(!pfront && !qfront) continue;
                if(!pfront || !qfront || pfront->val != qfront->val) return false;

                a.push(pfront->left);
                a.push(pfront->right);
                b.push(qfront->left);
                b.push(qfront->right); 
            }
        }
        return true;
    }
};
