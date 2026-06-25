#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// vector<int>
void freq(vector<int>& v){
    int x = v.size();
    vector<int>ans;
    sort(v.begin(),v.end());
    int b = 1;
    for(int i=0;i<x-1;i++){
        if(v[i]!=v[i+1])ans.push_back(v[i]);
    }
    if(v[x-1]!=v[x-2])ans.push_back(v[x-1]);
    vector<int>a(ans.size());
    for(int i=0;i<x-1;i++){
        if(v[i]==v[i+1])b++;
        else {
            a[i]=b;
            b=1;
        }
    }
    // if(v[x-1]!=v[x-2]);
    for(int i=0;i<a.size();i++){
        cout<<ans[i]<<" "<<a[i]<<endl;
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
freq(v);
}