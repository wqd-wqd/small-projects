#include<stdio.h>

int partition(int a[],int l,int r){
    int pivot=a[l];
    while(l<r){
        while(l<r&&a[r]>=pivot)r--;
        a[l]=a[r];
        while(l<r&&a[l]<=pivot)l++;
        a[r]=a[l];
    }
    a[l]=pivot;
    return l;
}

void quickSort(int a[],int l,int r){
    if(l>=r)return;
    int p=partition(a,l,r);
    quickSort(a,l,p-1);
    quickSort(a,p+1,r);
}

int main(){
    int a[100005],n=0;
    while(scanf("%d",&a[n])==1&&a[n]!=-1)n++;
    quickSort(a,0,n-1);
    for(int i=0;i<n;i++)printf("%d ",a[i]);
    printf("\n");
    return 0;
}

