#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
const int inf = 0x3f3f3f3f;
vector<pair<int,int>>adj[N];
int dis[N];
int n,m,s;
void dijkstra(int start){
  memset(dis,inf,sizeof(dis));
  dis[start] = 0;
  priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
  pq.push({0,start});
  while(!pq.empty()) {
    int d = pq.top().first;
    int u = pq.top().second;
    pq.pop();
    if (d > dis[u])continue;
    for (auto &edge : adj[u]){
      int v = edge.first;
      int w = edge.second;
      if (dis[v] > dis[u] +w){
        dis[v] = dis[u] + w;
        pq.push({dis[v],v});
      }
    }
  }

}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> s;
  for (int i = 0; i < m; i++) {
    int x,y,z;
    cin >> x >> y >>z;
    adj[x].emplace_back(y,z);
  }
  dijkstra(s);
  for (int i = 1; i <= n; i++) {
    cout <<dis[i] << ' ';
  }
  return 0;
}