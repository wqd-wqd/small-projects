#include<bits/stdc++.h>
using namespace std;

typedef pair<int,int> pii;      
const int INF=0x3f3f3f3f;

int n,m,s;
vector<pii> g[100005];
int dist[100005];

int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m>>s;
    for(int i=0;i<m;i++){
        int u,v,w;cin>>u>>v>>w;
        g[u].push_back({v,w});
    }
    fill(dist,dist+n+1,INF);
    dist[s]=0;
    priority_queue<pii,vector<pii>,greater<pii>>pq;
    pq.push({0,s});
    while(!pq.empty()){
        auto [d,u]=pq.top();pq.pop();
        if(d>dist[u])continue;
        for(auto [v,w]:g[u]){
            if(dist[u]+w<dist[v]){
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }
        }
    }
    for(int i=1;i<=n;i++)cout<<(dist[i]==INF?-1:dist[i])<<' ';
    cout<<'\n';
    return 0;
}
