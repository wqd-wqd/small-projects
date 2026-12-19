#include<bits/stdc++.h>
using namespace std;

int n;
int ans[3000005];
int a[3000005];
stack<int>st;

int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++){
        while(!st.empty()&&a[st.top()]<a[i]){
            ans[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }
    for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
    return 0;
}