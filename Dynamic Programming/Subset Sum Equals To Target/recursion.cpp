#include<iostream>
#include<vector>
using namespace std;
bool solve(int idx, int target, vector<int> &v) {
    if (target == 0) return true;
    if (idx == 0) return (v[idx]==target);

    bool notTaken = solve(idx-1, target, v);
    bool taken = false;
    if (v[idx]<=target) taken = solve(idx-1, target-v[idx], v);

    return notTaken || taken;
}
int main() {
    int n, target;
    cin>>n>>target;

    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin>>v[i];
    }

    bool isSubsetSumEqualsToTarget = solve(n-1, target, v);
    cout<<isSubsetSumEqualsToTarget<<endl;
}

// time complexity: O(2^n)
// space complexity: O(n)