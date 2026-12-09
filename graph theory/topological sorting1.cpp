//采用邻接表来存有向图
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int n,m;
    int s,t;
    cin>>n>>m;
    vector<vector<int>> graph(n+1);//邻接表的定义方式
    vector<int> indegree(n+1,0);
    while(m--){
        cin>>s>>t;
        indegree[t]++;
        graph[s].push_back(t);
    }

    queue<int>que;
    for(int i=0;i<n;i++){
        if(indegree[i]==0){
            que.push(i);
        }
    }
    vector<int> result;
    while(!que.empty()){
        int cur=que.front();que.pop();
        result.push_back(cur);
        vector<int> nodes=graph[cur];
        for(int i=0;i<nodes.size();i++){
            indegree[nodes[i]]--;
            if(indegree[nodes[i]] == 0){
                que.push(nodes[i]);
            }
        }
    }
    if(result.size()==n){
        for(int i= 0;i<n-1;i++){
            cout<<result[i]<<" ";
        }
        cout<<result[n-1]<<endl;
    }
    else cout<<"-1"<<endl;
}