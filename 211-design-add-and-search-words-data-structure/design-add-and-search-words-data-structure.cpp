
class TrieNode {
public:
    char data;
    unordered_map<char, TrieNode*> children;
    bool isTerminal;

    TrieNode(char ch) : data(ch), isTerminal(false) {}
};

class Trie {
    TrieNode* root;

    void insertUtil(TrieNode* root, string& word, int i = 0) {
        // Base case: entire word inserted
        if (i == word.size()) {
            root->isTerminal = true;
            return;
        }

        // Create child if character doesn't exist
        if (root->children.find(word[i]) == root->children.end()) {
            root->children[word[i]] = new TrieNode(word[i]);
        }

        // Move to next node and next character
        insertUtil(root->children[word[i]], word, i + 1);
    }

    bool searchUtil(TrieNode* root, string& word, int i = 0) {
        // Base case: all characters matched
        if (i == word.size()) {
            return root->isTerminal;
        }

        char ch = word[i];

        // Wildcard '.': try every child
        if (ch == '.') {
            for (auto child : root->children) {
                if (searchUtil(child.second, word, i + 1)) {
                    return true;
                }
            }
            return false;
        }

        // Normal character: follow only matching child
        if (root->children.find(ch) == root->children.end()) {
            return false;
        }

        return searchUtil(root->children[ch], word, i + 1);
    }

public:
    Trie() {
        root = new TrieNode('\0');
    }

    void insert(string& word) {
        insertUtil(root, word);
    }

    bool search(string& word) {
        return searchUtil(root, word);
    }
};

class WordDictionary {
    Trie trie;

public:
    WordDictionary() {}

    void addWord(string word) {
        trie.insert(word);
    }

    bool search(string word) {
        return trie.search(word);
    }
};


/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */