#include<iostream>
using namespace std;
int kthgram(int n,int k){
    if(n==1) return 0;
        if(k%2==0){
            int a=kthgram(n-1,k/2);
            if(a==0) return 1;
            else return 0;
        }
        else{
            int a=kthgram(n-1,(k/2)+1);
               return a;
        }
 }
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    int k;
    cout<<"enter k=";
    cin>>k;
    cout<<kthgram(n,k);
}