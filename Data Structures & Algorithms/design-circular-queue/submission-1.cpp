class MyCircularQueue {
public:
    MyCircularQueue(int kVal) {
        k=kVal;
    }
    
    bool enQueue(int value) {
        if(cq.size()<k){
            cq.push_front(value);
            return true;
        }
        return false;
    }
    
    bool deQueue() {
        if(cq.size()){
            cq.pop_back();
            return true;
        }
        return false;
    }
    
    int Rear() {
        if(cq.size()){
            return cq.front();
        }
        return -1;
    }
    
    int  Front() {
        if(cq.size()){
            return cq.back();
        }
        return -1;
    }
    
    bool isEmpty() {
        return cq.empty();
    }
    
    bool isFull() {
        return cq.size()==k;
    }
    list<int> cq;
    int k;
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */