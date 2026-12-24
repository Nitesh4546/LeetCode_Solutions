class WordDictionary {
public:
    WordDictionary* child[26];
    bool end;
    WordDictionary() {
        end = false;
        for(int i = 0; i < 26; i++) {
            child[i] = nullptr;
        }
    }
    
    void addWord(string word) {
        WordDictionary* curr = this;
        for(char c: word) {
            if(curr->child[c - 'a'] == nullptr) {
                curr->child[c - 'a'] = new WordDictionary();
            }
            curr = curr->child[c - 'a'];
        }
        curr->end = true;
    }
    
    bool search(string word) {
        return dfs(0, word, this);
    }
private:
    bool dfs(int ind, string& word, WordDictionary* curr) {
        if(ind == word.size()) {
            return curr->end;
        }
        if(word[ind] == '.') {
            for(int i = 0; i < 26; i++) {
                if(curr->child[i] != nullptr && dfs(ind + 1, word, curr->child[i])) {
                    return true;
                }
            }
            return false;
        }else {
            if(curr->child[word[ind] - 'a'] == nullptr) {
                return false;
            }
            return dfs(ind + 1, word, curr->child[word[ind] - 'a']);
        }
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */