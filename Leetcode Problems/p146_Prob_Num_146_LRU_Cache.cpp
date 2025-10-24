class LRUCache {
public:
    class Node {
        public:
            int key;
            int val;
            Node* next;
            Node* prev;

            Node(int key, int val) {
                this->key=key;
                this->val=val;
            }
    };

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    int cap;
    unordered_map<int, Node*> m;

    LRUCache(int capacity) {
        cap = capacity;
        head->next=tail;
        tail->prev=head;
    }

    void addNode(Node* newNode) {
        Node* temp = head->next;
        newNode->next = temp;
        newNode->prev = head;
        head->next = newNode;
        temp->prev = newNode;
    }

    void deleteNode(Node* delNode) {
        Node* prevPtr = delNode->prev;
        Node* nextPtr = delNode->next;
        prevPtr->next = nextPtr;
        nextPtr->prev = prevPtr;
    }
    
    int get(int key) {
        if (m.find(key) != m.end()) {
            Node* temp = m[key];
            int ans = temp->val;

            m.erase(key);
            deleteNode(temp);
            addNode(temp);
            m[key]=head->next;

            return ans;
        }

        return -1;
    }
    
    void put(int key, int value) {
        if (m.find(key) != m.end()) {
            Node* node = m[key];
            m.erase(key);
            deleteNode(node);
        }

        if (m.size() == cap) {
            Node* node = tail->prev;
            m.erase(node->key);
            deleteNode(node);
        }

        Node* newNode = new Node(key, value);
        addNode(newNode);
        m[key] = head->next;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */