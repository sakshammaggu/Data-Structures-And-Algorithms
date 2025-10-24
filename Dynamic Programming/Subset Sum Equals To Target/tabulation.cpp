#include<iostream>
#include<vector>
using namespace std;
int main() {
    int n, k;
    cin>>n>>k;

    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin>>v[i];
    }

    vector<vector<bool>> dp(n+1, vector<bool>(k+1, false));

    for (int i=0; i<n; i++) {
        dp[i][0] = true;
    }
    dp[0][v[0]] = true;

    for (int idx=1; idx<n; idx++) {
        for (int target=1; target<=k; target++) {
            bool notTaken = dp[idx-1][target];
            bool taken = false;
            if (v[idx]<=target) taken = dp[idx-1][target-v[idx]];

            dp[idx][target] = taken || notTaken;
        }
    }
    
    cout<<dp[n-1][k]<<endl;
}

// time complexity: O(n*target)
// space complexity: O(n*target)