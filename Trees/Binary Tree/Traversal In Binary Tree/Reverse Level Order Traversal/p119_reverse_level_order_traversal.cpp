#include<iostream>
#include<queue>
#include<stack>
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
void reverse_level_order_traversal(node* root)
{
    stack<node*> s;

    // creating queue which stores the node of the tree
    queue<node*> q;

    // intitially pushing root and NULL because level 0 consists of only 1 node
    q.push(root);
    q.push(NULL);

    // loop till q gets emptied
    while (!q.empty())
    {
        // assigning temp node of front in q
        node* temp=q.front();
        q.pop();
        s.push(temp);
        
        // if temp is NULL then it indicates level has been completed and we need a separator
        if (temp==NULL)
        {
            // if still q not empty that means more levels are there
            if (!q.empty())
            {
                q.push(NULL);
            }
        }

        // if temp != NULL
        else
        {
            // if temp ka right != NULL then pushing temp ke right ka node into q
            if (temp->right!=NULL)
            {
                q.push(temp->right);
            }

            // if temp ka left != NULL then pushing temp ke left ka node into q
            if (temp->left!=NULL)
            {
                q.push(temp->left);
            }
        }
    }

    // printing tree data till stack gets emptied
    while (!s.empty())
    {
        if (s.top()==NULL)
        {
            cout<<endl;
            s.pop();
        }
        else
        {
            cout<<s.top()->data<<" ";
            s.pop();
        }
    }
}
int main()
{
    node* root=NULL;
    root=create_tree(root);
    reverse_level_order_traversal(root);
}