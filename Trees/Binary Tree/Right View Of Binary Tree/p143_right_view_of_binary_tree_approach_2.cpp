#include<iostream>
#include<vector>
#include<queue>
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
vector<int> right_view_of_binary_tree_approach_2_using_level_order_traversal(node* root)
{
    vector<int> ans;    // declaring vector to store ans

    // if root NULL then returning empty vector
    if (root==NULL)
    {
        return ans;
    }

    ans.push_back(root->data);  // intitally pushing root->data

    queue<node*> q; // declaring queue to store nodes
    q.push(root);   // intitally pushing root into queue
    q.push(NULL);   // intitally pushing NULL into queue

    // loop till q is empty
    while (!q.empty())
    {   
        // getting front element of q
        node* temp=q.front();
        q.pop();

        // if temp is NULL then we have reached the end of the level and the node just after that is the node of the new level
        if (temp==NULL)
        {
            // if still q empty
            if (!q.empty())
            {
                ans.push_back(q.front()->data); // pushing just the next node which is front
                q.push(NULL);   // pushing NULL
            }
        }

        // if temp is not NULL
        else
        {
            // if right going possible then going right
            if (temp->right!=NULL)
            {
                q.push(temp->right);
            }

            // if left going possible then going left
            if (temp->left!=NULL)
            {
                q.push(temp->left);
            }
        }
    }

    return ans;
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    vector<int> answer=right_view_of_binary_tree_approach_2_using_level_order_traversal(root);

    for (int i=0; i<answer.size(); i++)
    {
        cout<<answer[i]<<" ";
    }
}
// time complexity: o(n)
// space complexity: o(n)