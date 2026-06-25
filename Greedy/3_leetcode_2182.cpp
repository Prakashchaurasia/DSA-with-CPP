#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        unordered_map<char,int> mp;
        unordered_set<char> st;
        vector<char> h;
        sort(s.begin(),s.end(),greater<char> ());
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
            if(st.find(s[i])==st.end()){ 
                h.push_back(s[i]);
                st.insert(s[i]);
            }
        }
        string ans="";
        for(int i=0;i<h.size();i++){
            int k=i+1;
            if(mp[h[i]]>repeatLimit){
                while(mp[h[i]]>0){
                    if(mp[h[i]]>repeatLimit){
                        for(int j=0;j<repeatLimit;j++){
                            ans+=h[i];
                            mp[h[i]]--;
                        }
                        while(k<h.size() && mp[h[k]]==0) k++;
                        if(k<h.size()) {
                            ans+=h[k];
                            mp[h[k]]--;
                        } 
                        else{
                            break; 
                        }
                        
                    }
                    else{
                        for(int j=0;j<mp[h[i]];j++){
                            ans+=h[i];
                        }
                        mp[h[i]]=0;
                    }
                }
            }
            else{
                for(int j=0;j<mp[h[i]];j++){
                    ans+=h[i];
                }
                mp[h[i]]=0;
            }
        }
        return ans;
    }



    //second approach and best from previous
    string repeatLimitedString(string s, int repeatLimit) {
        unordered_map<char,int> mp;
        string ans="";
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<char,int>> pq;
        for(auto e:mp){
            pq.push(e);
        }
        while(!pq.empty()){
            pair<char,int> largest=pq.top();
            pq.pop();
            int x=min(repeatLimit,largest.second);
            for(int i=0;i<x;i++){
                ans+=largest.first;
            }
            pair<char,int> secondLargest;
            if(largest.second-x>0){
                if(!pq.empty()){
                    secondLargest=pq.top();
                    pq.pop();
                    ans+=secondLargest.first;
                }
                else{
                    return ans;
                }
                if(secondLargest.second-1>0) pq.push({secondLargest.first,secondLargest.second-1});
                pq.push({largest.first,largest.second-x});
            }
        }
        return ans;
    }
};