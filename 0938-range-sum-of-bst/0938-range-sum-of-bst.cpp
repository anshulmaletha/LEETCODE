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
    int rangeSumBST(TreeNode* root, int low, int high) {
        if (root == nullptr) return 0;
        int sum = 0;

        if (root->val >= low && root->val <= high)  sum += root->val;
        
        if (root->val > low) sum += rangeSumBST(root->left, low, high); 
         // Agar node pehle hi low se chhota ya barabar hai  to uske left mein aur bhi chhote numbers honge , wahan range ka kuch nahi milega.
        
        if (root->val < high) sum += rangeSumBST(root->right, low, high);
        //Jab root->val < high ho.  to uske right mein bade numbers honge , jo range mein aa sakte hain!
        
        return sum;
    }
};