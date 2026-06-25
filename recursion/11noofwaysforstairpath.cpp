#include<iostream>
using namespace std;
int stair(int n){
    if(n==1) return 1; //we can only steeped one or two stairs at a time
    if(n==2) return 2;
    return stair(n-1)+stair(n-2);
}
int main(){
    int n;
    cout<<"enter the no of stairs=";
    cin>>n;
    cout<<"the no of ways to reach top of "<<n<<" stairs is equal to "<<stair(n);
}