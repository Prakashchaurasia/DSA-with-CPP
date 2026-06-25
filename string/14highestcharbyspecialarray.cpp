#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    getline(cin,s);
     vector<int> arr(26,0);
    for(int i=0;i<s.size();i++){
        char ch=s[i];
        int ascii=s[i];
        arr[ascii-97]++;    
    }
    int max=0;
    for(int i=0;i<26;i++){
        if(arr[i]>max) max=arr[i];
    }
    //  cout<<max;
    for(int i=0;i<26;i++){
        if(arr[i]==max){
            int ascii=i+97;
            char ch=(char)ascii;
            cout<<ch<<"-"<<max<<endl;
        }
         
    }
}
//thats the best method than previous one to find
// the character which is more and how many times 
//it uses in the word or sentence
    