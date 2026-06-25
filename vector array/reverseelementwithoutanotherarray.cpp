#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n;
    cout<<"size=";
     cin>>n;
    cout<<"enter the elements =";
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    int i=0,j=n-1;
    while(i<=j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}
// for(int i=0,j=n-1;i<=j;i++,j--){
//     int temp=v[i];
//         v[i]=v[j];
//         v[j]=temp;
// }     second method by for loop