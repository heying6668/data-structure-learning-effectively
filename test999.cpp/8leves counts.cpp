#include <iostream>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr) {}
};

void count(TreeNode* root, int depth, int i,int& sum){
    if(!root) return;
    if((depth==i||depth==i+1)&&!root->left&&!root->right){
        sum++;
    }
    count(root->left,depth+1,i,sum);
    count(root->right,depth+1,i,sum);
}

int getcount(TreeNode* root,int i){
    int sum=0;
    count(root,1,i,sum);
    return sum;
}