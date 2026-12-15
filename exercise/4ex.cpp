#include <iostream>
#include <vector>
#include <queue>
using namespace std;
struct Edge{
    int to;
    Edge* next;
};
struct Graph{
    vector<Edge*> head;
    int n;
};

bool dfs(Graph&g,int u, int v,vector<int>& vis,vector<int>& path){
    path.push_back(u);
    vis[u]=1;
    if(u==v) return true;
    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]&&dfs(g,x,v,vis,path)) return true;
        cur=cur->next;
    }
    path.pop_back();
    vis[u]=0;
    return false;
}

void getpath(Graph& g, int u, int v){
    vector<int> vis(g.n,0);
    vector<int> path;
    if(dfs(g,u,v,vis,path)){
    for(int n:path){
        cout<<n<<" ";
    }
    cout<<endl;}
    else cout<<"不存在"<<endl;
}