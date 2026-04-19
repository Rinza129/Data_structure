#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,ind=0;
    cin>>n;
    char a[n][100];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    char t[100]="Karim";

    for(int i=0;i<n;i++){
        if(strcmp(a[i],t)==0){
            ind=i;
        }
    }
    for(int i=ind;i<n;i++){
         strcpy(a[i],a[i+1]);
    }
    n--;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

}
