#include<iostream>
#include<vector>
using namespace std;
bool solve(int idx, int target, vector<int> &v, vector<vector<int>> &dp) {
    if (target == 0) return true;
    if (idx == 0) return (v[idx]==target);
    if (dp[idx][target]!=-1) return dp[idx][target];

    bool notTaken = solve(idx-1, target, v, dp);
    bool taken = false;
    if (v[idx]<=target) taken = solve(idx-1, target-v[idx], v, dp);

    dp[idx][target] = taken || notTaken;
    return dp[idx][target];
}
int main() {
    int n, target;
    cin>>n>>target;

    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin>>v[i];
    }

    vector<vector<int>> dp(n+1, vector<int>(target+1, -1));

    bool isSubsetSumEqualsToTarget = solve(n-1, target, v, dp);
    cout<<isSubsetSumEqualsToTarget<<endl;
}

// time complexity: O(n*target)
// space complexity: O(n*target) + O(n) = O(n*target)