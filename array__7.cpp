#include<bits/stdc++.h>
using namespace std;

int main(){
     int m,n;
     cin>>m>>n;

     int a[m][n];
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
     }
     int s=m*n,k=0;
     int l[s];

     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            l[k++]=a[i][j];
        }
     }
     cout<<"print the linear array"<<endl;
     for(int i=0;i<s;i++){
         cout<<l[i]<<" ";
     }
     cout<<endl;
     int g; cin>>g;
     int start=(g-1)*n;
     int last=start+n;

     cout<<"print the elemnt of group :"<<g<<endl;

     for(int i=start;i<last && i<s;i++){
           cout<<l[i]<<" ";
     }

     cout<<endl;



}
