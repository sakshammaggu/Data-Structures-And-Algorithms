class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) 
    {
        unordered_map<int, vector<int>> kthExamToStudentMarks;    // map used to map each ith student marks vector with their kth exam marks

        for (int i=0; i<score.size(); i++)
        {
            kthExamToStudentMarks[score[i][k]]=score[i];
        }

        // pushing kth exam marks of all students
        vector<int> kthExamMarksOfEachStudent;
        for (int i=0; i<score.size(); i++)
        {
            kthExamMarksOfEachStudent.push_back(score[i][k]);
        }
        sort(kthExamMarksOfEachStudent.begin(), kthExamMarksOfEachStudent.end(), greater<int>());   // sortingin descending order

        // pushing the marks vector corresponding to their sorted marks in kth exam
        vector<vector<int>> sortStudents;
        for (int i=0; i<kthExamMarksOfEachStudent.size(); i++)
        {
            sortStudents.push_back(kthExamToStudentMarks[kthExamMarksOfEachStudent[i]]);
        }

        return sortStudents;
    }
};
// time complexity: O(n*log(n))
// space complexity: o(n)

// ---------------------------------------------------------------------------------------

class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) 
    {
        unordered_map<int, vector<int>> kthExamToStudentMarks;    // map used to map each ith student marks vector with their kth exam marks

        for (int i=0; i<score.size(); i++)
        {
            kthExamToStudentMarks[score[i][k]]=score[i];
        }

        // pushing kth exam marks of all students to maxHeap
        priority_queue<int> maxHeap;
        for (int i=0; i<score.size(); i++)
        {
            maxHeap.push(score[i][k]);
        }

        // pushing the marks vector corresponding to their sorted marks in kth exam
        vector<vector<int>> sortStudents;
        while (!maxHeap.empty())
        {
            int temp=maxHeap.top();
            maxHeap.pop();

            sortStudents.push_back(kthExamToStudentMarks[temp]);
        }

        return sortStudents;
    }
};
// time complexity: O(n*log(n))
// space complexity: o(n)