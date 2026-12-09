//采用哈希表的方式来存有向图，键和值
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

int main(){
    int n,m;
    int s,t;
    cin>>n>>m;
    vector<int> indegree(n+1,0);
    unordered_map<int,vector<int>> umap;//哈希表存储方式<int,vector<int>> 键有一个，对应一个或多个值。
    while(m--){
        cin>>s>>t;
        indegree[t]++;
        umap[s].push_back(t);
    }

    queue<int> que;
    for(int i =0;i<n;i++){
        if(indegree[i]==0){
            que.push(i);
        }
    }

    vector<int> result;
    while(!que.empty()){
        int cur=que.front();que.pop();
        result.push_back(cur);
        vector<int> nodes=umap[cur];
        for(int i=0;i<nodes.size();i++){
            indegree[nodes[i]]--;
            if(indegree[nodes[i]]==0){
                que.push(nodes[i]);
            }
        }
    }

    if(result.size()==n){
        for(int i=0;i<n-1;i++){
            cout<<result[i]<<" ";
        }
        cout<<result[n-1]<<endl;
    }
    else cout<<"-1"<<endl;
}