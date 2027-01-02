// HELP LI HAI AI SE MAINE ISME LOGIC DIRECT CLICK HO GYA THA BS TRAVERSE FUNCTION MAI ARRAY INITIALISE
// KRNA NHI KIA THA BAAKI SHI THA
class Solution {
public:

    void traverse(TreeNode* root, vector<int>& temp) {
        if (root == nullptr) return;
        traverse(root->left,temp);
        traverse(root->right,temp);
        temp.push_back(root->val);
        
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> temp;
        traverse(root1,temp);
        traverse(root2,temp);
        sort(temp.begin(),temp.end());
        
        return temp;
    }
};