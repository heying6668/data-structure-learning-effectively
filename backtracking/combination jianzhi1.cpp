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
            for(int i=startIndex;i<=n-(k-path.size())+1;i++){//剪枝，找到i的最大值为n-(k-path.size())+1
                path.push_back(i);
                backtracking(n,k,i+1);
                path.pop_back();
            }
        }
};