#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int largest_rectangular_area_in_histogram_approach_1(vector<int> &v)
{
    // declaring vector to store area ans
    vector<int> largest_area;

    // declaring length, breadth, area
    int length, breadth, area;

    // loop till size of vector
    for (int i=0; i<v.size(); i++)
    {
        // intializing length and breadth
        length=v[i];
        breadth=1;

        // checking left for current length
        for (int j=i-1; j>0; j--)
        {
            // if length is greater than current then break
            if (length>v[j])
            {
                break;
            }

            // else incrementing breadth
            else if (length<=v[j])
            {
                breadth+=1;
            }
        }

        // checking right for current length
        for (int k=i+1; k<v.size()-1; k++)
        {
            // if length is greater than current then break
            if (length>v[k])
            {
                break;
            }

            // else incrementing breadth
            else if (length<=v[k])
            {
                breadth+=1;
            }
        }

        // formula for calculating area
        area=length*breadth;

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

    int ans=largest_rectangular_area_in_histogram_approach_1(v);
    cout<<"Largest Area:"<<ans<<endl;
}