#include <iostream>
#include <vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

//递归三部曲加二分法的思想
class Solution {
public:
    TreeNode* dfs(vector<int>& nums,int left,int right){
        if(left>right) return nullptr;//左闭右闭区间来判断节点的大小
        int mid=left+((right-left)/2);//这种算法防止left+right的和太大导致栈溢出
        TreeNode* root =new TreeNode(nums[mid]);//必须用new来保存root的值
        root->left=dfs(nums,left,mid-1);
        root->right=dfs(nums,mid+1,right);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        TreeNode* root=dfs(nums,0,nums.size()-1);//传入的范围
        return root;
    }
};