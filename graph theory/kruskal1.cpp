#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int n = 10001;
vector<int> father(n, -1);
 
void init() {
  for (int i = 0; i < n; i++) {
    father[i] = i;
  }
}
 
int find(int u) { return father[u] ==u ? u : father[u] = find(father[u]); } //如果比较条件换了顺序，还成立么？
 
void join(int u, int v) {
  u = find(u);
  v = find(v);
  if (u == v)
    return;
  father[u] = v;
}
 
bool isSame(int u, int v) {
  u = find(u);
  v = find(v);
  return u == v;
}
 
struct Edge {
  int x, y, val;
};
 
int main(){
    int v,c;
    cin>>v>>c;
    vector<Edge> edges;
    int s,t,val;
 
    while(c--){
        cin>>s>>t>>val;
        edges.push_back({s,t,val});
    }
 
    sort(edges.begin(),edges.end(),[](const Edge& a,const Edge& b){
    return a.val<b.val;
    });
 
    init();
    vector<Edge> whatever; //增加输出边的操作，注意存储边的类型是Edge结构体，不能用int整型来存储。
    int result = 0;
    int count =0;
    for(const Edge& e:edges){
        if(!isSame(e.x,e.y)){
            whatever.push_back(e);
            join(e.x,e.y);
            result += e.val;
            count++;
            if(count==v-1) break;
        }
    }
    for (Edge e:whatever) {
        cout<<e.x<<" - "<<e.y<<" : "<<e.val<<endl;
    }
    cout<<result<<endl;
}