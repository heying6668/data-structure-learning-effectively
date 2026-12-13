#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        backtracking(n,k,1);
        return result;
    }//不能在函数里定义另一个函数
private:
    vector<int> path;
    vector<vector<int>> result;
    void backtracking (int n,int k,int startIndex) {
            if(path.size()==k){
                result.push_back(path);
                return;
            }
            for(int i=startIndex;i<=n;i++){//横向遍历，依次n叉树的从小到大元素
                path.push_back(i);
                backtracking(n,k,i+1);//深度递归，向下找到k个元素的叶子节点
                path.pop_back();//回溯弹出已经存入result的栈顶元素
            }
        }
};