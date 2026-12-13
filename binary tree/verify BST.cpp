#include <iostream>
#include <climits>
#include <vector>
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

class Solution {
public:
    long long maxVal = LONG_MIN;//采用一个最小值先引入最左边的节点
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        bool left=isValidBST(root->left);
        if(root->val<=maxVal) return false;//后面的元素小于前面的元素，则不是单调递增
        else maxVal=root->val;
        bool right=isValidBST(root->right);
        return left&&right;
    }
};

class Solution {
public:
    vector<int> vector;//通过中序遍历给二叉树改成一个数组，判断这个数组是不是单调递增
    void dfs(TreeNode* node){
        if(!node) return;
        dfs(node->left);
        vector.push_back(node->val);
        dfs(node->right);
    }

    bool isValidBST(TreeNode* root) {
        dfs(root);
        for(int i=1;i<vector.size();i++){
            if(vector[i]<=vector[i-1]) return false;
        }
        return true;
    }
};