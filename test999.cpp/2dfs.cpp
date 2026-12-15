#include <iostream>
#include <vector>
using namespace std;
//从i出发做一次dfs，一旦递归到j立刻返回true，vis数组防止有环情况死循环，若i与j相同，路径长度为0直接判真。
struct Edge{
    int to;
    Edge* next;
};
struct Graph{
    vector<Edge*> head;
    int n;
};

bool dfs(Graph& g,int u,int j,vector<int>& vis){
    if(u==j) return true;
    vis[u]=1;
    Edge* cur=g.head[u];
    while(cur){
        int v=cur->to;
        if(!vis[v]&&dfs(g,v,j,vis)) return true;
        cur=cur->next;
    }
    return false;
}

bool hasPath(Graph& g,int i,int j){
    vector<int> vis(g.n,0);
    return dfs(g,i,j,vis);
}