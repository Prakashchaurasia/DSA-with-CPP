#include<iostream>
using namespace std;
int main(){
    int arr[]={2,4,3,7,1,4,2,3,1};
    int n=9;
    int result=0;
    for(int i=0;i<n;i++){
        result=result^arr[i];
    }
    cout<<result;
}