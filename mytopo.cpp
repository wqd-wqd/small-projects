#include<bits/stdc++.h>
using namespace std;

vector<int> g[100005];
int n,m;
int indeg[100005];
vector<int> topo;

int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int a,b;cin>>a>>b;
        g[a].push_back(b);
        indeg[b]++;
    }
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(!indeg[i])q.push(i);
    }
    while(!q.empty()){
        int u=q.front();q.pop();
        topo.push_back(u);
        for(int v:g[u]){
            indeg[v]--;
            if(!indeg[v])q.push(v);
        }
    }
    if((int)topo.size()<n)cout<<"无法拓扑";
    else for(int x:topo)cout<<x<<' ';
    return 0;
}