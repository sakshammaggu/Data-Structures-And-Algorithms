#include<iostream>
#include<stack>
#include<vector>
using namespace std;
vector<int> next_smaller_element_approach_2(vector<int> &v, int size)
{
    // declaring stack to store next smaller elements
    stack<int> s;

    // intially we push -1 for the last element of the vector as we go from right to left
    s.push(-1);

    // declaring ans vector
    vector<int> ans(size);

    // loop from right to left of vector v
    for (int i=v.size()-1; i>=0; i--)
    {
        int curr=v[i];

        // popping out till we get smaller element in the stack
        while (s.top()>=curr)
        {
            s.pop();
        }

        // as we get smaller element compared to curr; therefore pushing it into ans vector
        ans[i]=s.top();

        // pushing curr into stack 
        s.push(curr);
    }

    // returning ans vector
    return ans;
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

    vector<int> answer=next_smaller_element_approach_2(v, size);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}