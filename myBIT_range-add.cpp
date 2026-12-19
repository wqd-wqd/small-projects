#include<bits/stdc++.h>
using namespace std;

long long tree[500005];
int n,m;

int lowbit(int x){
    return x&-x;
}

void add(int p,long long x){
    while(p<=n){
        tree[p]+=x;
        p+=lowbit(p);
    }
}

long long ask(int p){
    long long s=0;
    while(p>0){
        s+=tree[p];
        p-=lowbit(p);
    } 
    return s;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m;
    long long prev=0;
    for(int i=1;i<=n;i++){
        long long x;cin>>x;
        add(i,x-prev);
        prev=x;
    }
    for(int i=0;i<m;i++){
        int op;cin>>op;
        if(op==1){
            int x,y;long long k;cin>>x>>y>>k;
            add(x,k);
            if(y<n)add(y+1,-k);
        }else{
            int x;cin>>x;
            cout<<ask(x)<<'\n';
        }
    }
    return 0;
}