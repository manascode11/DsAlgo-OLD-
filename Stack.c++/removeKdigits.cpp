// #include<bits/stdc++.h>
// using namespace std;
// class Solution {
// public:
// string removeKdigits(string num,int k){
//    // int n=num.length();
//     vector<char>st;

//     for(char digit:num){
//         while(!st.empty() && k>0 && st.top() >digit ){
//             st.pop();
//             k--;
//         }
//         if(!st.empty() || digit!='0'){
//             st.push(digit);
//         }

//     }
//     while(k>0 && !st.empty()){
//         st.pop();
//         k--;
//     }
//      string result;
//         while (!st.empty()) {
//             result += st.top();
//             st.pop();
//         }
//        reverse(result.begin(), result.end());  
// result.erase(0, result.find_first_not_of('0'));
//   return result.empty() ? "0" : result;

// }
// };
//     int main() {
//           Solution obj;
//     string num;
//     int k;
//     cin >> num >> k;
    
//     cout << obj.removeKdigits(num, k) << endl;
    
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
        vector<char> st;

        for (char digit : num) {
            // Pop elements from the stack while k > 0 and top of the stack is greater than the current digit
            while (!st.empty() && k > 0 && st.back() > digit) {
                st.pop_back();
                k--;
            }
            // Avoid leading zeros
            if (!st.empty() || digit != '0') {
                st.push_back(digit);
            }
        }

        // If k > 0, remove remaining digits from the stack
        while (k > 0 && !st.empty()) {
            st.pop_back();
            k--;
        }

        // Build the result string from the stack
        string result;
        while (!st.empty()) {
            result += st.back();
            st.pop_back();
        }
        
        // Reverse the result string since stack pops elements from the back
        reverse(result.begin(), result.end());

        // Remove leading zeros from the result
        result.erase(0, result.find_first_not_of('0'));

        // If the result is empty, return "0"
        return result.empty() ? "0" : result;
    }
};

int main() {
    Solution obj;
    string num;
    int k;
    cin >> num >> k;

    cout << obj.removeKdigits(num, k) << endl;

    return 0;
}