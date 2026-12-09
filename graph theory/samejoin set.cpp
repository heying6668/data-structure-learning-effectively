//并查集的基础教学
//作用有两个，第一是检查两个元素是否位于同一集合中，第二是把元素添加进集合

#include <iostream>
#include <climits>
#include <vector>
int n=INT_MAX;
vector<int> father(n+1,1);

void init(){
    for(int i =0;i<n;i++){
        father[i]=i;
    }
}

int find(int u){
    return father[u]==u? u:father[u]=find(father[u]);
}

void join(int u,int v){
    int u=find(u);
    int v=find(v);
    if(u==v) return;
    father[u]=v;
}

bool isSame(int u,int v){
    int u=find(u);
    int v=find(v);
    return u==v;
}