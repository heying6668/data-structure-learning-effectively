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
void dfs(Graph&g, int u, int v, int s,vector<int>& vis,vector<int>& path){
    vis[u]=1;
    path.push_back(u);
    int length=path.size()-1;//点的数量-1才是边的数量
    if(u==v&&length==s){
        for(int x:path){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    else if(length<s){//剪枝操作，避免length>s才能继续向下进行递归
    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]){
            dfs(g,x,v,s,vis,path);
        }
        cur=cur->next;
    }
}
    path.pop_back();
    vis[u]=0;
}

void allPath(Graph&g,int u, int v, int s){
    vector<int> vis(g.n,0);
    vector<int> path;
    dfs(g,u,v,s,vis,path);
}