#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        backtracking(k,n,1,0);
        return result;
    }

private:
    vector<int> path;
    vector<vector<int>> result;
    void backtracking(int k,int n,int startIndex,int sum){
        if(k==path.size()){
            if(sum==n){//两个if的条件不能合并起来，会导致回溯深搜的过程出错
            result.push_back(path);
            }
            return;
        }
        for(int i=startIndex;i<=9-(k-path.size())+1;i++){
            if(sum+i>n) break;//第一次剪枝，当sum大于目标和的时候，直接跳出循环
            path.push_back(i);
            backtracking(k,n,i+1,sum+i);//sum也随着深搜回溯撤销
            path.pop_back();
        }
    }
};