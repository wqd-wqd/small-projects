#include<stdio.h>
#include<stdlib.h>

typedef struct Edge{
    int to;
    struct Edge *next;
}Edge;

Edge *head[100005];
int color[100005];
int n;

void addEdge(int u,int v){
    Edge *e=(Edge*)malloc(sizeof(Edge));
    e->to=v;
    e->next=head[u];
    head[u]=e;
}

int countComponents(){
    int cnt=0;
    for(int i=1;i<=n;i++)color[i]=0;
    for(int i=1;i<=n;i++){
        if(color[i])continue;
        cnt++;
        int q[100005],h=0,t=0;
        color[i]=cnt;
        q[t++]=i;
        while(h<t){
            int u=q[h++];
            for(Edge *e=head[u];e;e=e->next){
                int v=e->to;
                if(!color[v]){color[v]=cnt;q[t++]=v;}
            }
        }
    }
    return cnt;
}

void freeAll(){
    for(int i=1;i<=n;i++){
        Edge *p=head[i],*q;
        while(p){q=p->next;free(p);p=q;}
        head[i]=NULL;
    }
}

int main(){
    n=6;
    addEdge(1,2);addEdge(2,1);
    addEdge(1,3);addEdge(3,1);
    addEdge(2,3);addEdge(3,2);
    addEdge(4,5);addEdge(5,4);

    printf("components=%d\n",countComponents());   
    for(int i=1;i<=n;i++)printf("color[%d]=%d ",i,color[i]);
    printf("\n");
    freeAll();
    return 0;
}

