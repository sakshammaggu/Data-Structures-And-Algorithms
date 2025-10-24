class Solution {
    private:
        void solve(vector<int>& cells, int n) {
            for (int i=0; i<n; i++) {
                vector<int> updatedCells(8, 0);
                for (int j=1; j<7; j++) {
                    if (cells[j - 1] == cells[j + 1]) {
                        updatedCells[j] = 1;
                    } else {
                        updatedCells[j] = 0;
                    }
                }
                cells = updatedCells;
            }
        }
    public:
        vector<int> prisonAfterNDays(vector<int>& cells, int n) {
            if (n == 0) return cells;
    
            solve(cells, 1);
            solve(cells, (n-1)%14);
    
            return cells;
        }
};
// time complexity: O(1)
// space complexity: O(1)