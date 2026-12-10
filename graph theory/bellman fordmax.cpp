//对每条边松弛n-1次便能找出最短路径（理解：从起点出发到终点经过的最短路径max=n-1次）
//队列来优化同时用邻接表存储
#include <iostream>
#include <vector>
#include <climits>
#include <queue>
using namespace std;

struct Edge{
    int to,val;
};

int main(){
    int n,m;
    cin>>n>>m;
    int s,t,val;
    vector<vector<Edge>> grid(n+1);
    while(m--){
        cin>>s>>t>>val;
        grid[s].push_back({t,val}); 
    }
    vector<int> minDist(n+1,INT_MAX);
    vector<bool> inQueue(n+1,false);
    minDist[1]=0;
    queue<int>que;
    que.push(1);
    inQueue[1]=true;

    while(!que.empty()){
        int cur=que.front();que.pop();
        inQueue[cur]=false;
        for(Edge& edge: grid[cur]){
            if(minDist[cur]+edge.val<minDist[edge.to]){
                minDist[edge.to]=minDist[cur]+edge.val;
                if(!inQueue[edge.to]){
                    que.push(edge.to);
                    inQueue[edge.to]=true;
                }
            }
        }
    }

    if(minDist[n]==INT_MAX) cout<<"unconnected"<<endl;
    else cout<<minDist[n]<<endl;
}