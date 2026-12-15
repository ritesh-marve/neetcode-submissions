class LRUCache {
    struct Node {
        int key;
        int val;
        Node* next = nullptr;
        Node* prev = nullptr;

        Node(int key, int val) {
            this->key = key;
            this->val = val;
        }
    };

   private:
    unordered_map<int, Node*> cache;
    int cap;
    Node* head;
    Node* tail;

    void remove(Node* node) {
        Node* prev = node->prev;
        Node* nxt = node->next;
        prev->next = nxt;
        nxt->prev = prev;
    }

    void insertafter(Node* node) {
        Node* nxt = head->next;
        head->next = node;
        node->next = nxt;
        node->prev = head;
        nxt->prev = node;
    }

   public:
    LRUCache(int capacity) {
        cap = capacity;
        cache.clear();
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (cache.find(key) != cache.end()) {
            Node* temp = cache[key];
            remove(temp);
            insertafter(temp);
            return temp->val;
        }
        return -1;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            remove(cache[key]);
        }

        Node* nn = new Node(key, value);
        cache[key] = nn;
        insertafter(nn);

        if (cache.size() > cap) {
            Node* lru = tail->prev;
            remove(lru);
            cache.erase(lru->key);
            delete lru;
        }
    }
};
