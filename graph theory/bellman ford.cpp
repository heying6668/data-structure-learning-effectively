//对每条边松弛n-1次便能找出最短路径（理解：从起点出发到终点经过的最短路径max=n-1次）
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    int s,t,val;
    vector<vector<int>> grid;
    while(m--){
        cin>>s>>t>>val;
        grid.push_back({s,t,val}); //二维数组用push_back存储数据
    }
    vector<int> minDist(n+1,INT_MAX);
    minDist[1]=0;
    for(int i =1;i<n;i++){
        for(vector<int>& side:grid){ //用&引用而不是直接拷贝减少时间复杂度
            int from=side[0];
            int to=side[1];
            int price=side[2];
            if(minDist[from]!=INT_MAX && minDist[from]+price<minDist[to]){
                minDist[to]=minDist[from]+price;
            }
        }
    }
    if(minDist[n]==INT_MAX) cout<<"unconnected"<<endl;
    else cout<<minDist[n]<<endl;
}