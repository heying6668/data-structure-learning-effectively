#include <iostream>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x): val(x),left(nullptr),right(nullptr) {}
};

void dfs(TreeNode* cur, vector<string>& result, string path) {
    if (!cur) return;

    path += to_string(cur->val);
    if (!cur->left && !cur->right) {
        result.push_back(path);
        return;
    }

    dfs(cur->left, result, path + "->");
    dfs(cur->right, result, path + "->");
}

vector<string> binaryTreePaths(TreeNode* root) {
    vector<string> result;
    dfs(root, result, "");
    return result;
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);

    for (const string& path : binaryTreePaths(root)) {
        cout << path << '\n';
    }

    return 0;
}