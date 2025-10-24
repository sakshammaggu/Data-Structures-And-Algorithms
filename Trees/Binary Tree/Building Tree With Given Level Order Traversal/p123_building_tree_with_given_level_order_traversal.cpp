#include<iostream>
#include<queue>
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

// function to build tree using level order which is given in form of vector
void build_tree_using_level_order(node* &root, vector<int> level_order)
{
    // declaring queue q1 to store all the data of tree given in level order vector
    queue<int> q1;
    for (int i = 0; i < level_order.size(); i++)
    {
        q1.push(level_order[i]);
    }

    // declaring queue q2 to store the nodes of tree
    queue<node*> q2;

    int root_data = q1.front();     // always first front element of vector level order is of root
    q1.pop();                       // popping front element
    root = new node(root_data);     // making root node
    q2.push(root);                  // pushing into queue

    // loop till the q1 gets emptied
    while (!q1.empty())  
    {
        // front element of q2 which is storing nodes of tree
        node* temp = q2.front();
        q2.pop();

        // then always element coming up will be the right node of temp
        int leftdata = q1.front();          // assigning data of left node
        q1.pop();                           // popping out
        temp->left = new node(leftdata);    // making left node
        q2.push(temp->left);                // pushing left node into q2

        // then element which is coming up will be the data of right node of temp
        if (!q1.empty())  
        {
            int rightdata = q1.front();         // assigning data of right node
            q1.pop();                           // popping out
            temp->right = new node(rightdata);  // making right node
            q2.push(temp->right);               // pushing right node into q2
        }
    }
}
void level_order_traversal(node* root)
{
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

        // if temp is NULL then it indicates level has been completed and we need a separator
        if (temp==NULL)
        {
            cout<<endl;

            // if still q not empty that means more levels are there
            if (!q.empty())
            {
                q.push(NULL);
            }
        }

        // if temp != NULL
        else
        {
            // printing tree data
            cout<<temp->data<<" ";

            // if temp ka left != NULL then pushing temp ke left ka node into q
            if (temp->left!=NULL)
            {
                q.push(temp->left);
            }

            // if temp ka right != NULL then pushing temp ke right ka node into q
            if (temp->right!=NULL)
            {
                q.push(temp->right);
            }
        }
    }
}
int main()
{
    node* root=NULL;

    // vector<int> level_order={1, 3, 5, 7, 11, 17};
    // output:   
                /*
                    1
                    3 5
                    7 11 17
                */
    // tree:
                /*
                           1
                      3         5
                    7  11    17
                */
    vector<int> level_order={1, 2, 3, 4, 5, 6, 7, 8};
     // output:   
                /*
                    1
                    2 3
                    4 5 6 7
                    8
                */
    // tree:
                /*
                           1
                      2         3
                    4  5      6   7
                  8
                */

    build_tree_using_level_order(root, level_order);

    level_order_traversal(root);
}
// time complexity: o(n)
// space complexity: o(n)