#include<iostream>
#include<string>
#include<vector>
using namespace std;
void hanoi(int n,char s,char h,char e){
     if(n==0) return;
     hanoi(n-1,s,e,h);
     cout<<s<<"->"<<e<<endl;
     hanoi(n-1,h,s,e);
}
int main(){
    int n;
    cout<<"no of rings=";
    cin>>n;
    hanoi(n,'A','B','C');
}