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

bool dfs(Graph& g, int u, int v, vector<int>& vis,vector<int>& result){
    vis[u]=1;
    result.push_back(u);
    if(u==v){
        for(int n:result){
            cout<<n<<" ";
        }
        cout<<endl;
        return true;
    }

    Edge* cur=g.head[u];
    while(cur){
        int x=cur->to;
        if(!vis[x]&& dfs(g,x,v,vis,result)){
            return true;
        }
        cur=cur->next;
    }
    result.pop_back();
    vis[u]=0;
    return false;
}

void Path(Graph& g,int u,int v){
    vector<int> vis(g.n,0);
    vector<int> result;
    dfs(g,u,v,vis,result);
}