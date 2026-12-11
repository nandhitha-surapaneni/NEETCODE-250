class MyHashMap {
private:
    vector<pair<int, int>> seen;

public:
    MyHashMap() {
        
    }

    void put(int key, int value) {
        for (int i = 0; i < seen.size(); i++) {
            if (seen[i].first == key) {
                seen[i].second = value;
                return;
            }
        }
        seen.push_back({key, value});
    }

    int get(int key) {
        for (int i = 0; i < seen.size(); i++) {
            if (seen[i].first == key) {
                return seen[i].second;
            }
        }
        return -1;
    }

    void remove(int key) {
        for (int i = 0; i < seen.size(); i++) {
            if (seen[i].first == key) {
                seen.erase(seen.begin() + i);
                return;
            }
        }
    }
};