#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    vector < int > nextsmallerElements(vector < int > & nums) {
      int n = nums.size();
      vector < int > nse(n, -1);
      stack < int > st;
      for (int i = 0; i <=n-1 ; i++) {
        while (!st.empty() && st.top() >= nums[i]) {
          st.pop();
        }
if(!st.empty()) ;
else nse[i]=st.top();
st.push(nums[i]);
      }
      return nse;
    }
};
int main() {
  Solution obj;
  vector < int > v {5,7,1,2,6,0};
  vector < int > res = obj.nextsmallerElements(v);
  cout << "The next smaller  elements are" << endl;
  for (int i = 0; i < res.size(); i++) {
    cout << res[i] << " ";
  }
}