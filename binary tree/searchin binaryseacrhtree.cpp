#include <iostream>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x): val(x),left(nullptr),right(nullptr) {}
};

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {//递归的方法去做二叉搜索树
        TreeNode* result=nullptr;
        if(!root || root->val==val) return root;
        if(val<root->val) result=searchBST(root->left,val);
        if(val>root->val) result=searchBST(root->right,val);
        return result;
    }
};

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {//迭代法去搜索二叉树
        while(root){
            if(val<root->val) root=root->left;
            else if(val>root->val) root=root->right;//注意应写成互斥条件，符合二叉搜索树的规则
            else return root;
        }
        return nullptr;
    }
};