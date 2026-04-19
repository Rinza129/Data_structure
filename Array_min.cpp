#include<bits/stdc++.h>
using namespace std;

int main(){
     int n;
     cin>>n;

     int a[n];
     for(int i=0;i<n;i++){
         cin>>a[i];
     }
     int minv=a[0];
     for(int i=0;i<n;i++){
        if(a[i]<minv){
            minv=a[i];
        }
     }
     cout<<minv<<endl;
}
