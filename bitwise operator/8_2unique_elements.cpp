#include<iostream>
using namespace std;
void find_unique_element(int arr[],int n){
    int res=0;
    int temp;
    for(int i=0;i<n;i++){
        res=res^arr[i];
    }
    temp=res;
    int k=0;
    while(true){
        if((temp&1)==1){
            break;
        }
        k++;
        temp=temp>>1;
    }
    int retval=0;
    for(int i=0;i<n;i++){
        int num=arr[i];
        if(((num>>k)&1)==1) retval^=num;
    }
    cout<<retval<<endl;
    res=retval^res;
    cout<<res<<endl;
}
int main(){
    int arr[]={2,5,7,1,5,2,7,3};
    int n=8;
    find_unique_element(arr,n);
}