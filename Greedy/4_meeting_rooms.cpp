#include<bits/stdc++.h>
using namespace std;
// class Solution {
// public:
   int minMeetingRooms(vector<vector<int>>& intervals){
        vector<int> start;
        vector<int> ending;
        for(auto ele:intervals){
            start.push_back(ele[0]);
            ending.push_back(ele[1]);
        }
        sort(start.begin(),start.end());
        sort(ending.begin(),ending.end());
        // cout<<start[0]<<endl;
        int ans=0,room=0;
        int i=0,j=0;
        while(i<start.size() && j<ending.size()){
            if(start[i]<ending[j]){
                //room needs for meeting
                room++;
                ans=max(room,ans);
                i++;
            }
            else if(start[i]>ending[j]){
                //room is vacant
                room--;
                j++;
            }
            else{
                i++;
                j++;
            }
        }
        return ans;
   }
// };

int main(){
    vector<vector<int>> interval={{1,10},{2,7},{3,19},{8,12},{10,20},{11,30}};
    cout<<minMeetingRooms(interval);
}