class Trie {
public:
    map<string,int>m;
    vector<string>nums;
    Trie() {

    }
    
    void insert(string word) {
        m[word]++;
        nums.push_back(word);
    }
    
    bool search(string word) {
        if(m[word]>0){
            return true;
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        int s=prefix.size();
        for(string st:nums){
            if(st.substr(0,s)==prefix){
                return true;
            }
        }
        return false;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */