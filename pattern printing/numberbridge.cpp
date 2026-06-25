#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of rows=";
    cin>>n;
    for(int i=1;i<=2*n-1;i++){
        cout<<i;
    }
    cout<<endl;
    for(int j=1;j<=n-1;j++){
        int a=1;
     for(int k=1;k<=n-j;k++){
        cout<<a;
        a++;}
     for(int l=1;l<=2*j-1;l++){
        cout<<" ";
        a++;
     }
     for(int m=1;m<=n-j;m++){
        cout<<a;
        a++;
     }
     cout<<endl;
     
    }
}