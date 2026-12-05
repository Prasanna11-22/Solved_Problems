class List
{
public:
int key;
int val;
List* prev;
List* next;
List(int key,int val)
{
    this->key=key;
    this->val=val;
    prev=nullptr;
    next=nullptr;
}

};

class LRUCache {

int capacity;
unordered_map<int,List*> mp;
List* head;
List* tail;
public:
    LRUCache(int capacity) {
        this->capacity=capacity;

        head= new List(-1,-1); 
        tail= new List(-1,-1); 

        head->next=tail;
        tail->prev=head; 
    }

    void remove(List* node)
    {
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }

    void insert(List* node)
    {
        node->next=head->next;
        node->prev=head;
        
        head->next->prev=node;
        head->next=node;
    }



    int get(int key) {

        if(mp.find(key)==mp.end()) return -1;

            List* node=mp[key];
            remove(node);
            insert(node);

            return node->val;
    }
    
    void put(int key, int value) {

        if(mp.find(key)!=mp.end()) 
        {
            List* node=mp[key];
            node->val=value;
            remove(node);
            insert(node);
            return;
        }

        List* node=new List(key,value);
        insert(node);
        mp[key]=node;

        //cap check ..
        if(mp.size()>capacity)
        {
            List* t1=tail->prev;
            remove(t1);
            mp.erase(t1->key);
        }

        return;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */