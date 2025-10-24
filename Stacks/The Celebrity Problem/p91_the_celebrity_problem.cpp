#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int the_celebrity_problem(vector<vector<int>> &v, int n)
{
    // declaring stack
    stack<int> s;

    // pushing all persons into the stack
    for (int i=0; i<n; i++)
    {
        s.push(i);
    }

    // loop till the stack contains only 1 element
    while (s.size()>1)
    {
        // taking 1st element   
        int a=s.top();
        s.pop();
                                
        // taking 2nd element
        int b=s.top();
        s.pop();                

        // if a knows b, then pushing b
        if (v[a][b]==1)
        {
            s.push(b);
        }

        // if b knows a, then pushing a
        else 
        {
            s.push(a);
        }
    }

    // only single element remains int the stack
    int ans=s.top();

    // for checking all row elements of celebrity == 0
    bool rowcheck=false;
    int zerocount=0;

    for (int i=0; i<n; i++)
    {
        if (v[ans][i]==0)
        {
            zerocount++;
        }
    }

    if (zerocount==n)
    {
        rowcheck=true;
    }

    // for checking all col elements of celebrity == 1 except diagnol element
    bool colcheck=false;
    int onecount=0;

    for (int i=0; i<n; i++)
    {
        if (v[i][ans]==1)
        {
            onecount++;
        }
    }

    if (onecount==n-1)
    {
        colcheck=true;
    }

    // if both true returning ans
    if ((rowcheck==true)&&(colcheck==true))
    {
        return ans;
    }

    // else returning -1
    return -1;
}
int main()
{

    int n;
    cout<<"Enter N:"<<endl;
    cin>>n;

    vector<vector<int>> v(n, vector<int>(n));

    int val;

    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            cout<<"Enter element:"<<endl;
            cin>>val;
            v[i][j]=val;
        }
    }

    int ans=the_celebrity_problem(v, n);

    if (ans==-1)
    {
        cout<<"The celebrity don't exists: "<<ans<<endl;
    }
    else
    {
        cout<<"The celebrity exists: "<<ans<<endl;
    }
}