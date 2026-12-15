#include <iostream>
#include <vector>
using namespace std;

struct Edge{
    int to;
    Edge* next;
};
struct Graph{
    vector<Edge*> head;//邻接表的基础定义
    int n;
    int m;
};
//算法思想：外层dfs循环遍历所有顶点，遇到未访问的顶点就递归一次，每次递归的顶点构成一个连通分量，时间复杂度为O(n+e)
void dfs(Graph& g, int u, vector<int>& vis){
    vis[u]=1;
    cout<<u<<" ";// 输出当前连通分量的顶点

    Edge* cur=g.head[u];// 从顶点u的第一条边开始遍历
    while(cur){
        if(!vis[cur->to]){
            dfs(g,cur->to,vis);
        }
        cur=cur->next;// 指针后移
    }
}

// 统计连通分量总数，并输出每个连通分量的顶点集
void count(Graph& g){
    int cnt=0;
    vector<int> vis(g.n,0);

    for(int i=0;i<g.n;i++){
        if(!vis[i]){
            cnt++;
            cout<<"第"<<cnt<<"个连通分量";
            dfs(g,i,vis);
            cout<<endl;
        }
    }
    cout<<cnt<<endl;//连通分量总数
}