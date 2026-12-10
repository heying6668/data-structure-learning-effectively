//小顶堆简化版，时间复杂度下降了
#include <iostream>
#include <vector>
#include <climits>
#include <queue>
#include <list>
using namespace std;
//用结构体 + operator () 做比较器
struct compare{
    bool operator()(const pair<int,int>& a, const pair<int,int>& b)const{
        return a.second>b.second;
    }
};
struct Edge{
    int to,val;
};

int main(){
    int n,m;
    int s,t,val;
    cin>>n>>m;
    vector<list<Edge>> grid(n+1);
    while(m--){
        cin>>s>>t>>val;
        grid[s].push_back({t,val});
    }
 
    vector<int> minDist(n+1,INT_MAX);
    vector<bool> visited(n+1,false);
    int end=n;
    minDist[1]=0;

    priority_queue<pair<int,int>,vector<pair<int,int>>,compare> que;//priority_queue<元素类型, 底层容器类型, 比较器类型> 变量名;
    que.push({1,0});
    while(!que.empty()){
        pair<int,int> cur = que.top(); que.pop();
        visited[cur.first]=true;
        for(Edge edge: grid[cur.first]){
            if(!visited[edge.to]&&minDist[cur.first]+edge.val<minDist[edge.to]&&minDist[cur.first] != INT_MAX){
                minDist[edge.to]=minDist[cur.first]+edge.val;
                que.push({edge.to,minDist[edge.to]});
            }
        }
    }
 
    if(minDist[end]==INT_MAX){cout<<-1<<endl;}
    else cout<<minDist[end]<<endl;
 
}