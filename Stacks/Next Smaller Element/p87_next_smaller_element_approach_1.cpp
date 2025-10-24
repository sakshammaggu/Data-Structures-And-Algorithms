#include<iostream>
#include<vector>
using namespace std;
vector<int> next_smaller_element_approach_1(vector<int> &v)
{
    // declaring a new vector which is copy of v
    vector<int> v_new=v;

    // loop to update vector with next smaller element
    for (int i=0; i<v.size(); i++)
    {
        for (int j=i+1; j<v.size(); j++)
        {
            if (v[i]>v[j])
            {
                v[i]=v[j];
                break;
            }
        }
    }

    // loop for matching with two vector, whenever there is an element match then updating it to -1
    for (int i=0; i<v.size(); i++)
    {
        if (v[i]==v_new[i])
        {
            v[i]=-1;
        }
    }

    // returning vector
    return v;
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

    vector<int> ans=next_smaller_element_approach_1(v);

    for (int i=0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}