#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;

    int a[n],b[m];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int s=n+m;
    int c[s];
    int i=0,j=0,k=0;

    while(i<n && j<m){
        if(a[i]<b[j]){
            c[k++]=a[i++];
        }else{
            c[k++]=b[j++];
        }
    }
    while(i<n){
        c[k++]=a[i++];
    }
    while(j<m){
        c[k++]=b[j++];
    }
    for(int l=0;l<s;l++){
        cout<<c[l]<<" ";
    }
    cout<<endl;
}


int main(){
   solve();
}
