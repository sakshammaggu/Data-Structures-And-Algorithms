#include<iostream>
#include<bits/stdc++.h>
#include<vector>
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
vector<int> vertical_order_traversal(node* root)
{
    vector<int> ans;    // declaring vector

    // if root NULL then returning empty vector
    if (root==NULL)
    {
        return ans;
    }

    /*
        Declaring a map named nodes of type map<int, map<int, vector<int>>>.
        First int represents the horizontal distance.
        In second map, int represents the level in the binary tree.
        In second map, vector<int> represents the list of nodes at a certain level in the binary tree.
    */
    map<int, map<int, vector<int>>> nodes;

    /*
        Declaring a queue named q of type queue<pair<node*, pair<int, int>>>.
        In first pair, node* represents the current node we are standing.
        In second pair, first int represents the horizontal distance.
        In second pair, second int represents the level.
    */
    queue<pair<node*, pair<int, int>>> q;

    // intially pushing root, its horizontal distance and level is 0 only
    q.push(make_pair(root, make_pair(0, 0)));

    // loop till q is empty
    while (!q.empty())
    {
        // front element in queue
        pair<node*, pair<int, int>> temp=q.front();
        q.pop();

        node* frontNode=temp.first; // finding node in front element
        int horizontal_distance=temp.second.first;  // calculating horizontal distance
        int level=temp.second.second;   // calculating level

        // pushing into vector which is in map named nodes
        nodes[horizontal_distance][level].push_back(frontNode->data);

        // if currentNode ka left jaana possible then going left, decrementing its horizontal distance and incrementing level 
        if (frontNode->left!=NULL)
        {
            q.push(make_pair(frontNode->left, make_pair(horizontal_distance-1, level+1)));
        }

        // if currentNode ka right jaana possible then going right, incrementing its horizontal distance and incrementing level
        if (frontNode->right!=NULL)
        {
            q.push(make_pair(frontNode->right, make_pair(horizontal_distance+1, level+1)));
        }
    }

    for (auto i:nodes)
    {
        for (auto j:i.second)
        {
            for (auto k:j.second)
            {
                ans.push_back(k);
            }
        }
    }
    
    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    vector<int> answer=vertical_order_traversal(root);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}
// time complexity: o(n)
// space complexity: o(n)