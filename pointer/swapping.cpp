#include<iostream>
using namespace std;
void swap(int* x,int* y){
    int temp=*x;
    *x=*y;           //pass by reference
    *y=temp;
    return;
}
int main(){
    int x,y;
    cin>>x>>y;
    swap(&x,&y);
    cout<<x<<" "<<y;
  }