#include<iostream>
using namespace std;
int fact(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact *= i;
    }
    return fact;
}
int comb(int x,int y){
int xcy=fact(x)/(fact(y)*fact(x-y));
    return xcy;
}
int main(){
    int n;
    cout<<"enter no of line=";
    cin>>n;
    for(int i=0;i<=n;i++){
        for(int k=0;k<=n-i;k++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<comb(i,j)<<" ";
        }
        cout<<endl;
    }
}