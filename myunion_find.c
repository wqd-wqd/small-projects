#include<stdio.h>

int fa[100005];
int rk[100005];

int find(int x){
    int root=x;
    while(fa[root]!=root)root=fa[root];
    while(fa[x]!=root){
        int nxt=fa[x];
        fa[x]=root;
        x=nxt;
    }
    return root;
}
void unite(int x,int y){
    int rx=find(x),ry=find(y);
    if(rx==ry)return;
    if(rk[rx]<rk[ry])fa[rx]=ry;
    else{
        fa[ry]=rx;
        if(rk[rx]==rk[ry])rk[rx]++;
    }
}

int countRoots(int n){
    int cnt=0;
    for(int i=1;i<=n;i++)if(fa[i]==i)cnt++;
    return cnt;
}

int main(){
    int n=5;
    for(int i=1;i<=n;i++){fa[i]=i;rk[i]=0;}
    unite(1,2);unite(3,4);unite(1,4);
    printf("find(4)=%d\n",find(4));
    printf("roots=%d\n",countRoots(n));
    return 0;
}

