//可达路径dfs（邻接表）
#include <iostream>
#include <vector>
using namespace std;

vector<int> path;
vector<vector<int>> result;
void dfs(const vector<vector<int>>& grid,int cur,int n){
    if(cur==n){
        result.push_back(path);
        return;
    }
    for(int i: grid[cur]){ //直接遍历邻接表中下一个节点
            path.push_back(i);
            dfs(grid,i,n);
            path.pop_back();
    }
}

int main(){
    int n,m,s,t;
    cin>>n>>m;
    vector<vector<int>> grid(n+1);
    while(m--){
        cin>>s>>t;
        grid[s].push_back(t);
    }

    path.push_back(1);
    dfs(grid,1,n);

    if(result.size()==0) cout<<-1<<endl;
    for(const vector<int>&pa: result){
        for(int i=0;i<pa.size()-1;i++){
            cout<<pa[i]<<" ";
        }
        cout<<pa[pa.size()-1]<<endl;
    }
}