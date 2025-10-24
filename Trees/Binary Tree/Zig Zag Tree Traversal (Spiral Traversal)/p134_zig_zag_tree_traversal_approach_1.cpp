#include<iostream>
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
void zig_zag_tree_traversal_approach_1(node* root)
{
    // based on the level order traversal


    queue<node*> q; // declaring queue to store the nodes of the tree
    q.push(root);   // initally pushing root
    q.push(NULL);   // pushing NULL

    deque<node*> dq;    // declaring deque to store the left and right nodes of the current node in the tree based on our preference

    int level=0;    // declaring level while traversing through different levels

    // loop till q gets emptied
    while (!q.empty())
    {
        // if q ka front is NULL then we have reached the end of the level
        if (q.front()==NULL)
        {
            q.pop();    // popping out

            level++;    // incrementing level

            // if still q not empty then pushing NULL
            if (!q.empty())
            {
                q.push(NULL);
            }
        }

        // if q ka front is not NULL
        else
        {
            // if level is odd, we will traverse from right to left
            if (level%2!=0)
            {
                // loop till we get q ka front = NULL
                while (q.front()!=NULL)
                {
                    node* temp1=q.front();  // taking front element
                    q.pop();                // popping out

                    cout<<temp1->data<<" "; // printing the node data

                    // if temp ka right != NULL, then pushing into dq
                    if (temp1->right!=NULL)
                    {
                        dq.push_front(temp1->right);
                    }

                    // if temp ka left != NULL, then pushing into dq
                    if (temp1->left!=NULL)
                    {
                        dq.push_front(temp1->left);
                    }
                }

                // pushing all elements of deque dq into queue q
                while (!dq.empty())
                {
                    q.push(dq.front());
                    dq.pop_front();
                }
            }

            // if level is even or level is 0, we will traverse from left to right
            else
            {
                // loop till we get q ka front = NULL
                while (q.front()!=NULL)
                {
                    node* temp2=q.front();  // taking front element
                    q.pop();                // popping out

                    cout<<temp2->data<<" "; // printing the node data

                    // pushing all elements of deque dq into queue q
                    if (temp2->left!=NULL)
                    {
                        dq.push_front(temp2->left);
                    }

                    // if temp ka right != NULL, then pushing into dq
                    if (temp2->right!=NULL)
                    {
                        dq.push_front(temp2->right);
                    }
                }

                // pushing all elements of deque dq into queue q
                while (!dq.empty())
                {
                    q.push(dq.front());
                    dq.pop_front();
                }
            }
        }
    }
}
int main()
{
    node* root=NULL;
    root=create_tree(root);

    zig_zag_tree_traversal_approach_1(root);
}
// time complexity: o(n)->average, o(n^2)->worst_case(skewed tree)
// space complexity: o(n)