#include <vector>
using namespace std;

class Solution {
public:
    int valueAfterKSeconds(int n, int k) 
    {
        vector<int> v(n, 1); // Initialize the vector with 1s

        for (int tempK = 0; tempK < k; tempK++)
        {
            for (int i=1; i<n; i++)
                v[i] = (v[i] + v[i - 1]) % 1000000007;
        }

        return v[n - 1];
    }
};
// time complexity: O(n*k)
// space complexity: O (n)