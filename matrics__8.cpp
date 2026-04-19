#include<bits/stdc++.h>
using namespace std;

int main(){
    int m,n;
    cin>>m>>n;
    int a[m][n],b[m][n],c[m][n];

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>b[i][j];
        }
    }
    cout<<"Summation of a and b matrix (a+b) :"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            c[i][j]=a[i][j]+b[i][j];
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;


    cout<<"Subtraction of a and b matrix (a-b) :"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            c[i][j]=a[i][j]-b[i][j];
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    if(m==n){
       cout<<"Multiplication of a and b matrix (a*b) :"<<endl;
       for(int i=0;i<m;i++){
           for(int j=0;j<n;j++){
                c[i][j]=0;
                for(int k=0;k<n;k++){
                     c[i][j]+=a[i][k]*b[k][j];
                }
                cout<<c[i][j]<<" ";
           }
           cout<<endl;
       }
    }else{
         cout<<"Not possible multiplication of these two matrix"<<endl;
    }
}
