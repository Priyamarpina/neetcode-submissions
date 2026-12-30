class FirstUnique {
public:
    FirstUnique(vector<int>& nums) {
        freq=vector<int>(100000001,0);
        for(auto num:nums){
            add(num);
        }
    }
    
    int showFirstUnique() {
        while(q.size()){
            if(freq[q.front()]==1){
                return q.front();
            }
            q.pop();
        }
        return -1;
    }
    
    void add(int value) {
        q.push(value);
        freq[value]++;
    }
    vector<int> freq;
    queue<int> q;
};

/**
 * Your FirstUnique object will be instantiated and called as such:
 * FirstUnique* obj = new FirstUnique(nums);
 * int param_1 = obj->showFirstUnique();
 * obj->add(value);
 */
