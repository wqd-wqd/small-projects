#include<stdio.h>
#include<stdlib.h>

typedef struct Edge{
    int to;
    struct Edge *next;
}Edge;

Edge *head[100005];

void addEdge(int u,int v){
    Edge *e=(Edge*)malloc(sizeof(Edge));
    e->to=v;
    e->next=head[u];
    head[u]=e;
}

int vis[100005];
int viss[100005];

void dfs(int num){
    vis[num]=1;
    printf("%d ",num);
    for(Edge *e=head[num];e;e=e->next){
        if(!vis[e->to])dfs(e->to);
    }
}

void bfs(int num){
    int q[100005],h=0,t=0;
    q[t++]=num;
    viss[num]=1;
    while(h<t){
        int u=q[h++];
        printf("%d ",u);
        for(Edge *e=head[u];e;e=e->next){
            if(!viss[e->to]){q[t++]=e->to;viss[e->to]=1;}
        }
    }
}

void freeAll(){
    for(int i=0;i<100005;i++){
        Edge *p=head[i],*q;
        while(p){
            q=p->next;
            free(p);
            p=q;
        }
        head[i]=NULL;
    }
}
int main(){
    addEdge(1,2); addEdge(2,1);
    addEdge(1,3); addEdge(3,1);
    addEdge(2,4); addEdge(4,2);
    addEdge(3,4); addEdge(4,3);
    addEdge(4,5); addEdge(5,4);

    printf("DFS: ");
    dfs(1);
    printf("\nBFS: ");
    bfs(1);
    printf("\n");

    freeAll();
    return 0;
}