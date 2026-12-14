#include<vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> vec(n,vector<int>(n,0));
        int startx=0; int starty=0;
        int offset=1;
        int count=1;
        int i,j;
        int loop=n/2;
        while(loop--){//循环数组需要找到其中的不变量，采用左闭右开的结构顺时针遍历
            for(j=starty;j<n-offset;j++){
                vec[startx][j]=count++;
            }
            for(i=startx;i<n-offset;i++){
                vec[i][j]=count++;
            }
            for(j;j>starty;j--){
                vec[i][j]=count++;
            }
            for(i;i>startx;i--){
                vec[i][j]=count++;
            }
            offset++;//下一轮循环开始的条件
            startx++;
            starty++;
        }
        if(n%2==1){
            vec[n/2][n/2]=count;
        }
        return vec;
    }
};