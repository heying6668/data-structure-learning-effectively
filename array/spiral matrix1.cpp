#include<vector>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        if(matrix.empty()) return result;
        int m=matrix.size();
        int n=matrix[0].size();
        int top=0;
        int bottom=m-1;
        int left=0;
        int right=n-1;
//用左闭右闭结构来螺旋矩阵
        while(top<=bottom &&left<=right){
            for(int j=left;j<=right;j++){
                result.push_back(matrix[top][j]);
            }
            top++;
            for(int i=top;i<=bottom;i++){
                result.push_back(matrix[i][right]);
            }
            if(top<=bottom){//判断如果top>bottom，则不再循环
            right--;
            for(int j=right;j>=left;j--){
                result.push_back(matrix[bottom][j]);
            }
        }
            bottom--;
            if(left<=right){//判断如果left>right，则不再循环
            for(int i=bottom;i>=top;i--){
                result.push_back(matrix[i][left]);
            }
        }
            left++;
        }
        return result;
    }
};