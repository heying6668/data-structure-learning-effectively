#include <iostream>
#include <queue>
#include <vector>
using namespace std;
struct Edge{
    int to;
    Edge* next;
};
struct Graph{
    vector<Edge*> head;
    int n;
};
//通过队列和循环让非访问节点入队，一旦发现邻接点是j则返回真，“广搜没有递归”
bool hasPath(Graph& g,int i,int j){
    if(i==j) return true;
    vector<int> vis(g.n,0);
    queue<int> que;
    que.push(i);
    vis[i]=1;
    while(!que.empty()){
        int u=que.front();
        que.pop();
        
        Edge* cur=g.head[u];
        while(cur){
            int v=cur->to;
            if(v==j) return true;
            if(!vis[v]){
                vis[v]=1;
                que.push(v);
            }
            cur=cur->next;
        }
    }
    return false;
}