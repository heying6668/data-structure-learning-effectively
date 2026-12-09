//可达路径dfs版本（邻接矩阵）
//深搜三部曲，第一步确定函数的参数和返回值，第二步确定终止条件，第三步对当前节点继续深搜处理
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
    for(int i=1;i<=n;i++){//一直遍历到n
        if(grid[cur][i]==1){
            path.push_back(i);
            dfs(grid,i,n);
            path.pop_back();
        }
    }
}

int main(){
    int n,m,s,t;
    cin>>n>>m;
    vector<vector<int>> grid(n+1,vector<int>(n+1,0));
    while(m--){
        cin>>s>>t;
        grid[s][t]=1;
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