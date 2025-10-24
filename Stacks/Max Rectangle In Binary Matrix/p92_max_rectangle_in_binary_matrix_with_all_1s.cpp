#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;

// function for calculating all next smaller elements of the height vector
vector<int> next_smaller_elements(vector<int> &arr1, int n)
{
    // declaring stack
    stack<int> s1;

    // intially we push -1 for the last element of the vector as we go from right to left
    s1.push(-1);
    
    // declaring ans1 vector to store all next smaller elements
    vector<int> ans1(n);

    // loop for traversing right to left in vector
    for (int i=n-1; i>=0; i--)
    {
        int curr1=arr1[i];

        // popping out till we get smaller element in the stack
        while ((s1.top()!=-1)&&(arr1[s1.top()]>=curr1))
        {
            s1.pop();
        }

        // as we get smaller element compared to curr; therefore pushing it into ans vector
        ans1[i]=s1.top();

        // pushing index
        s1.push(i);
    }

    // returning ans1
    return ans1;
}

// function for calculating all prev smaller elements of the height vector
vector<int> prev_smaller_elements(vector<int> &arr2, int n)
{
    // declaring stack
    stack<int> s2;

    // intially we push -1 for the first element of the vector as we go from left to right
    s2.push(-1);
    
    // declaring ans2 vector to store all next smaller elements
    vector<int> ans2(n);

    // loop for traversing left to right in vector
    for (int i=0; i<n; i++)
    {
        int curr2=arr2[i];
        
        // popping out till we get smaller element in the stack
        while ((s2.top()!=-1)&&(arr2[s2.top()]>=curr2))
        {
            s2.pop();
        }

        // as we get smaller element compared to curr; therefore pushing it into ans vector
        ans2[i]=s2.top();

        // pushing index
        s2.push(i);
    }

    // returning ans2
    return ans2;
}

// function for calculating largest area in histogram
int largest_rectangular_area_in_histogram(vector<int> &heights, int n)
{
    // declaring next vector to store all indexes where next smaller element comes
    vector<int> next(n);
    next=next_smaller_elements(heights, n);

    // declaring next vector to store all indexes where prev smaller element comes
    vector<int> prev(n);
    prev=prev_smaller_elements(heights, n);

    // declaring vector to store area ans
    vector<int> max_area_vector;

    for (int i=0; i<n; i++)
    {
        // calculating length
        int l=heights[i];

        // condtion is next[i]==-1 i.e till end the curr height is same
        if (next[i]==-1)
        {
            next[i]=n;
        }

        // calculating breadth
        int b=next[i]-prev[i]-1;

        // calculating area
        int area=l*b;

        // pushing area into vector
        max_area_vector.push_back(area);
    }

    // sorting vector
    sort(max_area_vector.begin(), max_area_vector.end());

    // removing duplicates from the vector
    max_area_vector.erase(unique(max_area_vector.begin(), max_area_vector.end()), max_area_vector.end());

    // finding max element in vector
    int max=*max_element(max_area_vector.begin(), max_area_vector.end());

    // returning max element
    return max;
}
int max_rectangle_in_binary_matrix_with_all_1s(vector<vector<int>> &heights, int n, int m)
{
    // declaring vector to store area ans
    vector<int> max_area;

    // calculating area of first row
    int area_first_row=largest_rectangular_area_in_histogram(heights[0], m);

    // for further rows update the row by adding the elements of previous row and the current row
    for (int i=1; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            // if curr element is not then only add prev row elements and curr row elements
            if (heights[i][j]!=0)
            {
                heights[i][j]=heights[i][j]+heights[i-1][j];
            }
            // else it's 0 only
            else
            {
                heights[i][j]=0;
            }
        }

        // calculating area
        int area=largest_rectangular_area_in_histogram(heights[i], m);

        // pushing area into vector
        max_area.push_back(area);
    }

    // sorting vector
    sort(max_area.begin(), max_area.end());

    // removing duplicates from the vector
    max_area.erase(unique(max_area.begin(), max_area.end()), max_area.end());

    // finding max element in vector
    int max=*max_element(max_area.begin(), max_area.end());

    // returning max element
    return max;
}
int main()
{
    // entering rows
    int n;
    cout<<"Enter Rows:"<<endl;
    cin>>n;

    // entering columns
    int m;
    cout<<"Enter Columns:"<<endl;
    cin>>m;

    // declaring matrix and entering values
    vector<vector<int>> v(n, vector<int>(m));
    int val;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            cout<<"Enter element:"<<endl;
            cin>>val;
            v[i][j]=val;
        }
    }

    // printing max_area_of_rectangles with all 1's
    int maximum_area=max_rectangle_in_binary_matrix_with_all_1s(v, n, m);
    cout<<"Max Area: "<<maximum_area<<endl;
}