#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    char a[n][100],b[m][100];
    int s=n+m;
    char c[s][100];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int i=0,j=0,k=0;
    while(i<n && j<m){
        if(strcmp(a[i],b[j])<0){
            strcpy(c[k++],a[i++]);
        }else{
            strcpy(c[k++],b[j++]);
        }
    }
    while(i<n){
        strcpy(c[k++],a[i++]);
    }
    while(j<m){
        strcpy(c[k++],b[j++]);
    }
    for(int l=0;l<s;l++){
        cout<<c[l]<<" ";
    }
    cout<<endl;
}

int main(){
    solve();
}
