#include<iostream>
#include<vector>
using namespace std;
class node
{
    public:
    int data;
    node* left;
    node* right;

    node(int data)
    {
        this->data=data;
        this->left=NULL;
        this->right=NULL;   
    }
};
node* creation_of_bst(node* root, int d)
{
    // if root is null then we will make a new node and return the root
    if (root==NULL)
    {
        root=new node(d);
        return root;
    }

    // if root->data is greater than d, then we have to fix the node in the left subtree
    if (root->data>d)
    {
        root->left=creation_of_bst(root->left, d);
    }

    // if root->data is less than d, then we have to fix the node in the right subtree
    else
    {
        root->right=creation_of_bst(root->right, d);
    }

    return root;
}
void inorderTrav(node* root, vector<int> &in)
{
    if (root==NULL)
    {
        return;
    }

    inorderTrav(root->left, in);    // L
    in.push_back(root->data);       // N
    inorderTrav(root->right, in);   // R
}
vector<int> mergeTwoArray(vector<int>& a, vector<int>& b)
{
    vector<int> ans(a.size()+b.size());

    int i=0, j=0, k=0;

    // pushing till there are elements in both arrays
    while (i<a.size() && j<b.size())
    {
        if (a[i]<b[j])
        {
            ans[k++]=a[i];
            i++;
        }
        else
        {
            ans[k++]=b[j];
            j++;
        }
    }

    // pushing elements of arr1
    while (i<a.size())
    {
        ans[k++]=a[i];
    }

    // pushing elements of arr2
    while (j<b.size())
    {
        ans[k++]=b[j];
    }

    return ans;
}
node* inorderToBST(int s, int e, vector<int>& mergeArray)
{
    if (s>e)
    {
        return NULL;
    }

    // finding mid element and creating node
    int mid=(s+e)/2;
    node* root=new node(mergeArray[mid]);

    root->left=inorderToBST(0, mid-1, mergeArray);  // joining left part
    root->right=inorderToBST(mid+1, e, mergeArray); // joining right part

    return root;
}
node* merge_two_bst_approach_1(node* root1, node* root2)
{
    if (root1==NULL)
    {
        return root2;
    }

    if (root2==NULL)
    {
        return root1;
    }

    // finding inorder trav of bst1
    vector<int> bst1;
    inorderTrav(root1, bst1);

    // finding inorder trav of bst2
    vector<int> bst2;
    inorderTrav(root2, bst2);

    vector<int> mergedArray=mergeTwoArray(bst1, bst2);  // merge two sorted arrays

    node* root=inorderToBST(0, mergedArray.size()-1, mergedArray);  // creating bst from inorder

    return root;
}
int main()
{
    cout<<"Enter Node1 data:"<<endl;
        
    // creating bst1
    int data1;
    cin>>data1;

    node* root1=NULL;
    while (data1!=-1)
    {
        root1=creation_of_bst(root1, data1);
        cin>>data1;
    }

    cout<<endl;

    cout<<"Enter Node2 data:"<<endl;

    // creating bst2
    int data2;
    cin>>data2;

    node* root2=NULL;
    while (data2!=-1)
    {
        root2=creation_of_bst(root2, data2);
        cin>>data2;
    }

    cout<<endl;

    node* newRoot=merge_two_bst_approach_1(root1, root2);
}
// time complexity: o(m+n)
// space complexity: o(m+n)