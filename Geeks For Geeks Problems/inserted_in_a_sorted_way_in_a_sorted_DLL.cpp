Node* sortedInsert(Node * head, int x)
{
    // making new node
    Node* node=getNode(x);
    
    if (head->data>x)
    {
        node->next=head;
        node->prev=NULL;
        head->prev=node;
        head=node;
        return head;
    }
    
	Node* currptr=head; // declaring curr ptr as head
	Node* prevptr=NULL; // declaring prev ptr as NULL
	
	// loop till the last smallest element compared to x
	while ((currptr != NULL) && (currptr->data <= x))
	{
	    prevptr=currptr;        // updating prev ptr
	    currptr=currptr->next;  // updating curr ptr
	}
	
	if (currptr==NULL)
	{
	    prevptr->next=node;
        node->next=NULL;
        node->prev=prevptr;
        
	}
	else
	{
	    // connecting node at correct place in DLL
    	prevptr->next=node;
    	currptr->prev=node;
    	node->next=currptr;
    	node->prev=prevptr;
	}
	
	return head;
};
// time complexity: o(n)
// space complexity: o(1)