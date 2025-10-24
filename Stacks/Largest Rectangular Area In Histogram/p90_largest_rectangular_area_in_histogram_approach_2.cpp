#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

// function for calculating all next smaller elements of the height vector
vector<int> next_smaller_element(vector<int> arr1, int n)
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
vector<int> prev_smaller_element(vector<int> arr2, int n)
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

int largest_rectangular_area_in_histogram_approach_2(vector<int> &v)
{
    // length of vector
    int n=v.size();
    
    // declaring next vector to store all indexes where next smaller element comes
    vector<int> next(n);
    next=next_smaller_element(v, n);

    // declaring next vector to store all indexes where prev smaller element comes
    vector<int> prev(n);
    prev=prev_smaller_element(v, n);

    // declaring vector to store area ans
    vector<int> largest_area(n);

    for (int i=0; i<n; i++)
    {
        // calculating length
        int length=v[i];

        // condtion is next[i]==-1 i.e till end the curr height is same
        if (next[i]==-1)
        {
            next[i]=n;
        }

        // calculating breadth
        int breadth=next[i]-prev[i]-1;

        // calculating area
        int area=length*breadth;

        // pushing area into vector
        largest_area.push_back(area);
    }

    // sorting vector
    sort(largest_area.begin(), largest_area.end());

    // removing duplicates from the vector
    largest_area.erase(unique(largest_area.begin(), largest_area.end()), largest_area.end());

    // finding max element in vector
    int max=*max_element(largest_area.begin(), largest_area.end());

    // returning max element
    return max;
}
int main()
{
    int size;
    cout<<"Enter size:"<<endl;
    cin>>size;

    vector<int> v;
    int val;

    for (int i=0; i<size; i++)
    {
        cout<<"Enter Element:"<<endl;
        cin>>val;
        v.push_back(val);
    }

    int ans=largest_rectangular_area_in_histogram_approach_2(v);
    cout<<"Largest Area:"<<ans<<endl;
}