#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// vector<int>
void freq(vector<int>& v){
    vector<int> res(10,0);
    int p=v.size();
    int x;
    for(int i=0;i<p;i++){
         x=v[i];
         res[x]++;
    }
    for(int i=0;i<10;i++){
        if(res[i]!=0){
            cout<<i<<"->"<<res[i]<<endl;
        }
    }
}
int main(){
    int n;
    cout<<"enter size of vector=";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
//   vector<int> res=freq(v);
//   int q=res.size();
//   for(int i=0;i<q;i++){
//     cout<<res[i]<<" ";
//   }
freq(v);
}