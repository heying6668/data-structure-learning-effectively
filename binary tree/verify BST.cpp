#include <iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};

class Solution {
public:
    TreeNode* pre=nullptr;//定义一个全局变量保存前一个结点的指针
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        bool left=isValidBST(root->left);//左
        if(pre && pre->val>=root->val) //中
        return false;
        pre=root;
        bool right=isValidBST(root->right);//右
        return left&&right;
    }
};