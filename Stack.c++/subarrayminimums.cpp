#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int sumSubarrayMins(vector<int>& arr) {
    int n = arr.size();
    long long mod = 1e9 + 7;
    
    // Arrays to store Previous Less Element (PLE) and Next Less Element (NLE) indices
    vector<int> ple(n), nle(n);

    // Stack for finding Previous Less Element (PLE)
    stack<int> s1, s2;

    // Finding Previous Less Element (PLE)
    for (int i = 0; i < n; ++i) {
        while (!s1.empty() && arr[s1.top()] >= arr[i])
            s1.pop();
        ple[i] = s1.empty() ? -1 : s1.top();
        s1.push(i);
    }

    // Finding Next Less Element (NLE)
    for (int i = n - 1; i >= 0; --i) {
        while (!s2.empty() && arr[s2.top()] > arr[i])
            s2.pop();
        nle[i] = s2.empty() ? n : s2.top();
        s2.push(i);
    }

    // Calculating the result using the PLE and NLE
    long long result = 0;
    for (int i = 0; i < n; ++i) {
        long long left = i - ple[i];
        long long right = nle[i] - i;
        result = (result + arr[i] * left * right) % mod;
    }

    return result;
}

int main() {
    vector<int> arr = {3, 1, 2, 4};
    cout << "Sum of subarray minimums: " << sumSubarrayMins(arr) << endl;
    return 0;
}