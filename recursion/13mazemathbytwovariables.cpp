#include<iostream>
using namespace std;
int maze(int sr,int sc){
    if(sr<1 ||sc<1) return 0;
    if(sr==1 && sc==1) return 1;
  int rightways =maze(sr,sc-1);
  int downways =maze(sr-1,sc);
  return rightways+downways;
}
void printpath(int sr,int sc,string s){
    if(sr<1 ||sc<1) return ;
    if(sr==1 && sc==1) {
        cout<<s<<endl;
        return ;
    }
   printpath(sr,sc-1,s+'R');
   printpath(sr-1,sc,s+'D');
}
int main(){
    int m;
    cout<<"enter no of rows=";
    cin>>m;
     int n;
    cout<<"enter no of column=";
    cin>>n;
    string s="";
    cout<<"no of way to reach destination "<<maze(m,n)<<endl;
    printpath(m,n,s);
}