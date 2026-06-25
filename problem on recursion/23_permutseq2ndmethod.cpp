// #include<iostream>
// #include<vector>
// using namespace std;
// void getpermutation(string s,vector<string>& v,string ans,int k){
//     if(k==0){
//         v.push_back(ans);
//         return;
//     }
//     for(int i=0;i<s.size();i++){
//         char ch=s[i];
//         string left=s.substr(0,i);
//         string right=s.substr(i+1);
//         getpermutation(left+right,v,ans+ch,k-1);
//     }
// }
// int main(){
//     string s="1234";
//     int k;
//     cout<<"enter term no=";
//     cin>>k;
//     vector<string> v;
//     getpermutation(s,v,"",k);

   
// }