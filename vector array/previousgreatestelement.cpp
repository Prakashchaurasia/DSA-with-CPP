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
    vector<int> arr(n);
    arr[0]=-1;
    int max=v[0];
    for(int i=1;i<n;i++){
        arr[i]=max;
        if(max<v[i]){
            max=v[i];
        }
    }
    cout<<"the previous greatest elements as array=";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}