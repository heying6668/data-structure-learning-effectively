#include <iostream>
#include <vector>
using namespace std;
//计数器cnt必须是值引用才能被修改
struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};
void dfs(TreeNode* root,int i,int& cnt,int depth){
    if(!root) return;
    if((depth==i ||depth==i+1)&&!root->left&&!root->right){
        cnt++;
    }
    dfs(root->left,i,cnt,depth+1);
    dfs(root->right,i,cnt,depth+1);
}

int getcnt(TreeNode* root,int i){
    int cnt=0;
    dfs(root,i,cnt,1);
    return cnt;
}