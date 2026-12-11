class MyHashSet {
private:
    vector<int> seen;

public:
    MyHashSet() {
        
    }

    void add(int key) {
        if (!contains(key)) {
            seen.push_back(key);
        }
    }

    void remove(int key) {
        for (int i = 0; i < seen.size(); i++) {
            if (seen[i] == key) {
                seen.erase(seen.begin() + i);
                return;
            }
        }
    }

    bool contains(int key) {
        for (int i = 0; i < seen.size(); i++) {
            if (seen[i] == key) {
                return true;
            }
        }
        return false;
    }
};