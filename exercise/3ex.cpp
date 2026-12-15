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
//两次while，一次队列不为空，一次邻接点的遍历
bool bfs(Graph&g,int u ,int v, vector<int>& vis){
    if(u==v) return true;
    queue<int> que;
    vis[u]=1;
    que.push(u);
    while(!que.empty()){
        int x=que.front(); que.pop();
        Edge* cur=g.head[x];//取出栈顶元素然后开始遍历
        while(cur){
            int y=cur->to;
            if(y==v) return true;
            if(!vis[y]){
                vis[y]=1;
                que.push(y);
            }
            cur=cur->next;
        }
    }
    return false;//队列为空，全部遍历结束之后输出
}