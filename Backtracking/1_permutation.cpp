#include<bits/stdc++.h>
using namespace std;
void permutation(string &s,int i){
       if(i==s.size()-1){
            cout<<s<<endl;
            return;
       }
       unordered_set<char> st;
       for(int idx=i;idx<s.size();idx++){
          if(st.count(s[idx])) continue;   //prooning step jo call relevant nhi hai usko krenge hi nhi
          st.insert(s[idx]);
          swap(s[idx],s[i]);
          permutation(s,i+1);
          swap(s[idx],s[i]);      // revert step kyuki changes krne pe mislead na ho
       }
}
int main(){
    string s="abac";
    permutation(s,0);
}