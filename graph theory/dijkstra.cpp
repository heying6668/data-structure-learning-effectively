//第一步，选源点到哪个节点近且该节点未被访问过
//第二步，该最近节点被标记访问过
//第三步，更新非访问节点到源点的距离（即更新minDist数组）（更新到源点的距离而不是到最近节点的距离）
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int n,m;
    int s,t,val;
    cin>>n>>m;
    vector<vector<int>> grid(n+1,vector<int>(n+1,INT_MAX)); //邻接矩阵的定义，为n+1乘n+1的初始值为无穷大的邻接矩阵
    while(m--){
        cin>>s>>t>>val;
        grid[s][t]=val;
    }

    vector<int> minDist(n+1,INT_MAX);
    vector<bool> visited(n+1,false);
    int end=n;
    minDist[1]=0;

    for(int i=1;i<=n;i++){
        int cur=0;
        int minVal=INT_MAX;
        for(int j=1;j<=n;j++){ //两次循环，外层是i内层是j
            if(!visited[j]&&minDist[j]<minVal){
            minVal=minDist[j];
            cur=j;
            }
        }

        visited[cur]=true;
        for(int j=1;j<=n;j++){
            if(!visited[j]&&minDist[cur]+grid[cur][j]<minDist[j]&&grid[cur][j]!=INT_MAX){ //注意条件避免栈溢出，确保grid[cur][j]权值不为无穷大
                minDist[j]=minDist[cur]+grid[cur][j];
            }
        }
    }
    if(minDist[end]==INT_MAX){cout<<-1<<endl;}
    else cout<<minDist[end]<<endl;
}