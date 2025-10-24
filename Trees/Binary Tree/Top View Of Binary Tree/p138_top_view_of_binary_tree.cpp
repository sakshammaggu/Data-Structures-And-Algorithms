#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int data;
    node* left;
    node* right;

    // constructor
    node(int data)
    {
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }
};
node* create_tree(node* root)
{
    int data;
    cout<<"Enter data:"<<endl;
    cin>>data;

    // creating node
    root=new node(data);

    // if data entered -1 then it means there are no child nodes
    if (data==-1)
    {
        return NULL;
    }

    // recursive calls for entering in the left of root
    cout<<"Enter data for inserting in left of "<<data<<endl;
    root->left=create_tree(root->left);

    // recursive calls for entering in the right of root
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root->right=create_tree(root->right);

    return root;
}
vector<int> top_view_of_binary_tree(node* root)
{
    vector<int> ans;    // declaring vector to store ans

    // if root NULL then returning empty vector
    if (root==NULL)
    {
        return ans;
    }

    /*
        Declaring map of type <int, int>.
        First int represents horizontal distance.
        Second int represents node->data.
    */
    map<int, int> topNode;  

    /*
        Declaring queue of type pair<node*, int>.
        node* represents the node in the tree.
        Second int represents horizontal distance.
    */
    queue<pair<node*, int>> q;
    q.push(make_pair(root, 0)); // intially pushing root and its horizontal distance is 0

    // loop till q is empty
    while (!q.empty())
    {
        // getting front element of queue
        pair<node*, int> temp=q.front();
        q.pop();

        node* frontNode=temp.first; // getting node from the first element of queue
        int horizontal_distance=temp.second;    // getting horizontal distance from the first element of queue

        // if there doesn't exist the node data for a specific level then assigning data. If it existed then do nothing as we only need the first element only of each horizontal distance
        if (topNode.find(horizontal_distance)==topNode.end())
        {
            topNode[horizontal_distance]=frontNode->data;
        }

        // if left going possible then going left, thus decrementing the horizontal distance
        if (frontNode->left!=NULL)
        {
            q.push(make_pair(root->left, horizontal_distance-1));
        }

        // if right going possible then going right, thus incrementing the horizontal distance
        if (frontNode->right!=NULL)
        {
            q.push(make_pair(root->right, horizontal_distance+1));
        }
    }

    // storing ans from the map into ans vector
    for (auto i:topNode)
    {
        ans.push_back(i.second);
    }

    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    vector<int> answer=top_view_of_binary_tree(root);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}
// time complexity: o(n log(n))
// space complexity: o(n)