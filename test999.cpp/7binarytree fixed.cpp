#include <iostream>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};

void dfs(TreeNode* root,int target, int depth){
    if(!root) return;
    if(root->val==target){
        cout<<depth<<endl;
        return;
    }
    dfs(root->left,target,depth+1);
    dfs(root->right,target,depth+1);
}

void getLevel(TreeNode* root, int target){
    dfs(root,target,1);
}