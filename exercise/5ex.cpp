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

void dfs(Graph& g,int u, int v, vector<int>& vis, vector<int>& path){
    vis[u]=1;
    path.push_back(u);
    if(u==v) {//两大类情况
        for(int n:path){
            cout<<n<<" ";
        }
        cout<<endl;
    }
    Edge* cur= g.head[u];
    while(cur){
        int x= cur->to;
        if(!vis[x]){
            dfs(g,x,v,vis,path);
        }
        cur=cur->next;
    }
    path.pop_back();
    vis[u]=0;
}
void getallpaths(Graph& g,int u, int v){
    vector<int> vis(g.n,0);
    vector<int> path;
    dfs(g,u,v,vis,path);
}