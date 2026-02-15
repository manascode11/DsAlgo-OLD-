#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> collisionElements(vector<int> &a) {
        int n = a.size();
        vector<int> st;
        for (int i = 0; i < n; i++) {
            if (a[i] > 0) {
                st.push_back(a[i]);
            } else {
                while (!st.empty() && st.back() > 0 && st.back() < abs(a[i])) {
                    st.pop_back();
                }
                if (!st.empty() && st.back() == abs(a[i])) {
                    st.pop_back();
                } else if (st.empty() || st.back() < 0) {
                    st.push_back(a[i]);
                }
            }
        }
        return st;
    }
};

int main() {
    Solution obj;
    int n;
    cin >> n;
    vector<int> v(n); // Initialize vector with size n
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    vector<int> res = obj.collisionElements(v);
    
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    cout << endl; // Print newline at the end
    return 0;
}