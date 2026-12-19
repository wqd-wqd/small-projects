#include<bits/stdc++.h>
using namespace std;

long long tree[500005];
int n,m;

int lowbit(int x){
    return x&-x;
}

void add(int p,long long v){
    while(p<=n){
        tree[p]+=v;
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
    for(int i=1;i<=n;i++){
        long long a;cin>>a;
        add(i,a);
    }
    for(int i=0;i<m;i++){
        int op,x;long long y;cin>>op>>x>>y;
        if(op==1)add(x,y);
        if(op==2){
            cout<<ask(y)-ask(x-1)<<endl;
        }
    }
    return 0;
}