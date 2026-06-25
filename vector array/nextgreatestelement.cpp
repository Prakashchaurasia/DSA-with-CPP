#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"size=";
    cin>>n;
    vector<int> v(n);
    cout<<"enter elements=";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<int> brr(n);
    brr[n-1]=-1;
    int max=v[n-1];
    for(int i=n-2;i>=0;i--){
        brr[i]=max;
        if(max<v[i]) max=v[i];
    }
    cout<<"the next greatest elements of array=";
    for(int i=0;i<n;i++){
        cout<<brr[i]<<" ";
    }
}