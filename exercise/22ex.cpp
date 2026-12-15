#include <iostream>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};

bool BST(TreeNode* node){
    return getheight(node) !=-1;
}

int getheight(TreeNode* root){
    if(!root) return 0;
    int leftheight=getheight(root->left);
    if(leftheight==-1) return -1;
    int rightheight=getheight(root->right);
    if(rightheight==-1) return -1;
    if(abs(leftheight-rightheight)>1) return -1;
    else return 1+max(leftheight,rightheight);
}