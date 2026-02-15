
#include<bits/stdc++.h>
using namespace std;

// Function to find the maximum in each sliding window
void slidingwindowmax(int a[], int n, int k, int ans[]) {
    for (int i = 0; i <= n - k; i++) {
        int maxi = a[i];
        // Traverse the next k elements to find the maximum in this window
        for (int j = i; j < i + k; j++) {
            maxi = max(maxi, a[j]);
        }
        ans[i] = maxi; // Store the maximum of the current window
    }
}

int main() {
    int prices[] = {1, 3, -1, -3, 5, 3, 2, 1, 6};
    int n = sizeof(prices) / sizeof(int);
    int k = 3;
    int ans[10000] = {0};

    slidingwindowmax(prices, n, k, ans);

    // Output only the relevant part of the answer
    for (int i = 0; i <= n - k; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}