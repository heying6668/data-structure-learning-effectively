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
void dfs(Graph& g,int u,int v,vector<int>& vis, vector<int>& path){
    vis[u]=1;
    path.push_back(u);
    if(u==v) {
        for(int n:path){
            cout<<n<<" ";
        }
    cout<<endl;
    }

    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]){
            dfs(g,x,v,vis,path);
        }
        cur=cur->next;
    }
    path.pop_back();
    vis[u]=0;
}

void allPath(Graph& g, int u, int v){
    vector<int> vis(g.n,0);
    vector<int> path;
    dfs(g,u,v,vis,path);
}