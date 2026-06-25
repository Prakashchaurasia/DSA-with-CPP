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
    int max1=v[0];
    for(int i=1;i<n;i++){
        arr[i]=max1;
        if(max1<v[i]){
            max1=v[i];
        }
    }
    cout<<"the previous greatest elements as array=";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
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
    cout<<endl;
    vector<int> crr(n);
    crr[0]=-1;
    crr[n-1]=-1;
    for(int i=1;i<=n-2;i++){
        if(arr[i]<brr[i]) crr[i]=arr[i];
        else crr[i]=brr[i];
    }
    int waterunit=0;
    for(int i=0;i<n;i++){
        if(v[i]<crr[i]){
            waterunit+=(crr[i]-v[i]);
        }
    }
   cout<<"waterunit = "<<waterunit;
}