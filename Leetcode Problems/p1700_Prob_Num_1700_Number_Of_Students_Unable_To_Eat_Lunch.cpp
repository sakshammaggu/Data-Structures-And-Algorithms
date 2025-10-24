class Solution {
private:
    // function that will check whether the first element of sandwiches in whole students vector
    bool solve(vector<int>& students, vector<int>& sandwiches)
    {
        auto it=find(students.begin(), students.end(), sandwiches[0]);

        // if found then returning true
        if (it!=students.end())
        {
            return true;
        }
        return false;
    }
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) 
    {
        // loop till students gets emptied or the element is not found in student vector
        while (!students.empty() && solve(students, sandwiches))
        {
            // if the front elements of both of the vector are equal then popping out front element from both of the vectors
            if (students[0]==sandwiches[0])
            {
                students.erase(students.begin());
                sandwiches.erase(sandwiches.begin());
            }

            // if not equal then making the students vector front element to be pushed at the end
            else
            {
                students.push_back(students[0]);
                students.erase(students.begin());
            }
        }

        /*  
            if we get out of the loop there will be only two reasons, 
            either student vector is empty or front element of sandwiches 
            is not found in whole vector
        */

        // if element not found in students vector
        if (!solve(students, sandwiches))
        {
            return students.size(); // returning student vector size
        }

        return 0;   // returning 0 if student vector is empty
    }
};
// time complexity: o(n)
// space complexity: o(1)