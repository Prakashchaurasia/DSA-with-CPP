#include<bits/stdc++.h>
using namespace std;
double getMedian(priority_queue<int> &left,priority_queue<int,vector<int>,greater<int>> &right,int x,int y){
    int totalSize=x+y;
    if(totalSize%2!=0){
        return right.top();
    }
    else{
        return (right.top()+left.top())/2.0;
    }
}
bool isBalanced(int x,int y){
        return (x==y) || (x+1==y);
}
// void removeMedian(priority_queue<int> &left,priority_queue<int,vector<int>,greater<int>> &right){
//        if(left.size()==right.size()){
//            left.pop();
//        }
//        else{
//         right.pop();
//        }
// }
vector<double> sliding_median(vector<int>& arr,int n,int k){
    priority_queue<int> left;
    priority_queue<int,vector<int>,greater<int>> right;
    int x=0,y=0;
    right.push(arr[0]);
    y++;
    for(int i=1;i<k;i++){
        int curr=arr[i];
        double med=getMedian(left,right,x,y);
        if(curr<med){
            left.push(curr);
            x++;
            if(!isBalanced(x,y)){
                int removed=left.top();
                left.pop();
                right.push(removed);
                x--;
                y++;
            }
        }
        else{
            right.push(curr);
            y++;
            if(!isBalanced(x,y)){
                int removed=right.top();
                right.pop();
                left.push(removed);
                y--;
                x++;
            }
        }
    }
     double m=getMedian(left,right,x,y);
    //  return vector<double> {m};
    vector<double> result;
    result.push_back(m);
    unordered_map<int,int> mp;
    
    for(int i=k;i<n;i++){
        int newidx=i;
        int oldidx=i-k;
        double med=getMedian(left,right,x,y);
        if(arr[newidx]>med){
            //go right
            right.push(arr[newidx]);
            y++;
            if(!isBalanced(x,y)){
                int removed=left.top();
                left.pop();
                right.push(removed);
                x--;
                y++;
            }
        }
        else{
            //go left
            left.push(arr[newidx]);
            x++;
            if(!isBalanced(x,y)){
                int removed=right.top();
                right.pop();
                left.push(removed);
                y--;
                x++;
            }
        }
        mp[arr[oldidx]]=oldidx;
        while(mp[left.top()]){
            mp.erase(left.top());
            left.pop();
            x--;
            if(!isBalanced(x,y)){
                int removed=right.top();
                right.pop();
                left.push(removed);
                y--;
                x++;
            }
        }
        while(mp[right.top()]){
            mp.erase(right.top());
            right.pop();
            y--;
            if(!isBalanced(x,y)){
                int removed=left.top();
                left.pop();
                right.push(removed);
                x--;
                y++;
            }
        }
        result.push_back(getMedian(left,right,x,y));       
    }
    return result;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        vector<double> ans=sliding_median(v,n,k);
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}