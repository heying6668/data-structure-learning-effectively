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
void dfs(Graph&g,int u,vector<int>& vis){
    vis[u]=1;
    cout<<u<<" ";
    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]){
            dfs(g,x,vis);
        }
        cur=cur->next;
    }
}

void getcount(Graph&g, int u){
    vector<int> vis(g.n,0);
    int cnt=0;
    for(int i=0;i<g.n;i++){
        if(!vis[i]){
            cnt++;
            cout<<"di"<<cnt<<"ge";
            dfs(g,i,vis);
            cout<<endl;
        }
    }
    cout<<cnt<<endl;
}