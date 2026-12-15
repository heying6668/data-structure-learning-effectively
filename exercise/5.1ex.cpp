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

void dfs(Graph& g,int u, int v,int s, vector<int>& vis, vector<int>& path){
    vis[u]=1;
    path.push_back(u);
    int length=path.size()-1;
    if(u==v&&length==s){
        for(int n:path){
            cout<<n<<" ";
        }
        cout<<endl;
    }
    else if(length<s){
        Edge* cur=g.head[u];
        while(cur){
            int x= cur->to;
            if(!vis[x]){
                dfs(g,x,v,s,vis,path);
            }
            cur=cur->next;
        }
    }
    path.pop_back();//回溯放在函数的末尾
    vis[u]=0;
}

void getpath(Graph& g,int u,int v,int s){
    vector<int> vis(g.n,0);
    vector<int> path;
    dfs(g,u,v,s,vis,path);
}