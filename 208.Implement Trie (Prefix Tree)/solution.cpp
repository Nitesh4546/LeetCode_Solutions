class Trie {
public:
    Trie *child[26]; 
    bool isleaf;
    Trie() {
        isleaf = false;
        for(int i = 0; i < 26; i++) {
            child[i] = nullptr;
        }
    }
    
    void insert(string word) {
        Trie *curr = this;
        for(char w: word) {
            if(curr->child[w - 'a'] == nullptr) {
                curr->child[w - 'a'] = new Trie();
            }
            curr = curr->child[w - 'a'];
        }
        curr->isleaf = true;
    }
    
    bool search(string word) {
        Trie *curr = this;
        for(char c: word) {
            if(curr->child[c - 'a'] == nullptr)  {
                return false;
            }
            curr = curr->child[c - 'a'];
        }
        return curr->isleaf;
    }
    
    bool startsWith(string prefix) {
        Trie *curr = this;
        for(char c: prefix) {
            if(curr->child[c - 'a'] == nullptr)  {
                return false;
            }
            curr = curr->child[c - 'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */