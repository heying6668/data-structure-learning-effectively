#include <iostream>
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

bool dfs(Graph&g, int u, int v, vector<int>& vis){
    if(u==v) return true;
    vis[u]=1;
    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]&&dfs(g,x,v,vis)){
            return true;
        }
        cur=cur->next;
    }
    return false;
}
bool hasPath(Graph&g, int i, int j){
    vector<int> vis(g.n,0);
    return dfs(g,i,j,vis);
}