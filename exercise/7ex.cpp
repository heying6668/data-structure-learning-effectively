#include <iostream>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};
//用递归来遍历二叉树的所有点求深度
void dfs(TreeNode* root,int u,int depth){
    if(!root) return;
    if(root->val==u){
        cout<<depth<<endl;
        return;
    }
    dfs(root->left,u,depth+1);
    dfs(root->right,u,depth+1);
}

void getdepth(TreeNode* root, int u){
    dfs(root,u,1);
}