class LRUCache {
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        Node* current = findNode(key); // O(N) linear search instead of unordered_map
        if (current == NULL) {
            return -1;
        }
        int v = current->value;
        rem(current);
        addToHead(current);
        return v;
    }
    
    void put(int key, int value) {
        // 1. Check if key already exists in the list
        Node* existing = findNode(key); // O(N) linear search
        if (existing != NULL) {
            existing->value = value;
            rem(existing);
            addToHead(existing);
            return;
        }

        // 2. If cache is full, remove the oldest node (tail)
        if (cap == 0) {
            Node* lru = tail;
            rem(lru);
            delete lru;
            cap++;
        }

        // 3. Insert new node at head (MRU)
        Node* temp = new Node(key, value);
        cap--;
        addToHead(temp);
    }

private:
    struct Node {
        int value;
        int key;
        Node* next;
        Node* prev;
        Node(int x, int y) : value(y), key(x), next(nullptr), prev(nullptr) {}
    };

    Node* findNode(int key) {
        Node* current = tail;
        while (current != NULL) {
            if (current->key == key) {
                return current;
            }
            current = current->next;
        }
        return NULL;
    }

    void addToHead(Node* temp) {
        temp->next = NULL;
        temp->prev = head;
        if (head != NULL) {
            head->next = temp;
        }
        head = temp;
        if (tail == NULL) {
            tail = temp;
        }
    }

    void rem(Node* temp){
    
        if(temp->prev!=NULL){
            temp->prev->next = temp->next;
        }else{
            tail = temp->next;
        }
        if(temp->next!=NULL){
            temp->next->prev = temp->prev;
        }else{
            head = temp->prev;
        }

        temp->prev = NULL;
        temp->next = NULL;
        
    }

    Node* head = NULL;
    Node* tail = NULL;
    int cap;

};