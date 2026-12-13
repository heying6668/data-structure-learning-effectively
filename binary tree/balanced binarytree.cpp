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
    bool isBalanced(TreeNode* root) {
        return getheight(root) !=-1;
    }
    int getheight(TreeNode* node){
        if(!node) return 0;
        int leftheight=getheight(node->left);
        if(leftheight==-1) return -1;//递归左子树，如果左子树不平衡，则整体不平衡，返回-1
        int rightheight=getheight(node->right);
        if(rightheight==-1) return -1;//同理递归右子树，如果右子树不平衡，则整体不平衡
        if(abs(leftheight-rightheight)>1) return -1;//左右子树都平衡，则判断左右高度差值是否大于1
        else return 1+max(leftheight,rightheight);//平衡二叉树直接返回平衡二叉树的高度
    }
};