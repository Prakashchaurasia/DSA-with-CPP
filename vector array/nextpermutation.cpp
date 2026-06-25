#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void reverse(vector<int>& v,int i,int j){
   while(i<j){
      int temp=v[i];
      v[i]=v[j];
      v[j]=temp;
      i++;
      j--;
    }
      return;
}
void nextpermutation(vector<int>& v)
{
   int r = v.size();
   int idx = -1;
   for (int i = r - 2; i >= 0; i--)
   {
      if (v[i] < v[i + 1])
      {
         idx = i;          //pivot index(jaha pe change ho raha hai)
         break;
      }
   }
   if (idx == -1){
      reverse(v,0,r-1);
   }
   
   else if (idx != -1){
      reverse(v,idx+1,r-1);
      int y;                         
      for (int k = idx + 1; k < r; k++)
      {
         if (v[idx] < v[k])
         {
            y = k;
            break;
         }
      }
         int temp = v[idx];
         v[idx] = v[y];
         v[y] = temp;
      
   }
   cout << "(";
   for (int i = 0; i < r; i++)
   {
      cout << v[i] << ",";
   }
   cout << ")";
}
int main()
{
   int p;
   cout << "enter size=";
   cin >> p;
   vector<int> v(p);
   cout << "enter elements=";
   for (int i = 0; i < p; i++)
   {
      cin >> v[i];
   }
   nextpermutation(v);
}