#include<iostream>
using namespace std;
int total(int m,int n){
    if(m<1 ||n<1) return 0;
    if(m==1 && n==1) return 1;
    int rightways=total(m,n-1);
    int downways=total(m-1,n);
    return rightways+downways;
}
void printways(int m,int n,string s){
     if(m<1 ||n<1) return ;
    if(m==1 && n==1){
     cout<<s<<endl;
     return ;
    }
    printways(m,n-1,s+'R');
    printways(m-1,n,s+'D');
    return ;
}
int main(){
    int m;
    cout<<"enter no of rows=";
    cin>>m;
    int n;
    cout<<"enter no of columns=";
    cin>>n;
   cout<<"total ways="<<total(m,n)<<endl;
   printways(m,n,"");
}