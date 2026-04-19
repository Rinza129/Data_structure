#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    char a[n][100];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int pos=5;
    char x[100]="karim";

    for(int i=n;i>pos;i--){
        strcpy(a[i],a[i-1]);
    }
    strcpy(a[pos],x);
    n++;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}

