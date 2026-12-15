#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x): val(x),left(nullptr),right(nullptr) {}
};

bool iscompletetree(TreeNode* root){
    if(!root) return true;
    queue<TreeNode*> que;
    bool hasepty=false;
    while(!que.empty()){
        TreeNode* cur=que.front(); que.pop();
        if(!cur) hasepty=true;
        else{
            if(hasepty) return false;//如果遇到存在的节点，看是非已经有空节点，如果有则不是完全二叉树
        que.push(cur->left);
        que.push(cur->right);
        }
    }
    return true;
}