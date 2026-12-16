#include<stdio.h>
#include<stdlib.h>

void merge(int a[],int l,int mid,int r,int tmp[]){
    int i=l,j=mid+1,k=l;
    while(i<=mid&&j<=r){
        if(a[i]<=a[j])tmp[k++]=a[i++];
        else tmp[k++]=a[j++];
    }
    while(i<=mid)tmp[k++]=a[i++];
    while(j<=r)tmp[k++]=a[j++];
    for(i=l;i<=r;i++)a[i]=tmp[i];
}

void mergeSort(int a[],int l,int r,int tmp[]){
    if(l>=r)return;
    int mid=l+(r-l)/2;
    mergeSort(a,l,mid,tmp);
    mergeSort(a,mid+1,r,tmp);
    merge(a,l,mid,r,tmp);
}

int main(){
    int a[100005],n=0;
    while(scanf("%d",&a[n])==1&&a[n]!=-1)n++;
    int *tmp=(int*)malloc(sizeof(int)*n);
    mergeSort(a,0,n-1,tmp);
    for(int i=0;i<n;i++)printf("%d ",a[i]);
    printf("\n");
    free(tmp);
    return 0;
}

