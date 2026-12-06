
class Solution {
public:

    struct PalInfo {
        vector<int> odd, even;

        PalInfo(const string& s) {
            int n = s.size();

            odd.resize(n);
            even.resize(n);

            // Odd length palindromes
            for (int i = 0, l = 0, r = -1; i < n; i++) {
                int k = (i > r) ? 1 :
                    min(odd[l + r - i], r - i + 1);

                while (i - k >= 0 && i + k < n &&
                       s[i - k] == s[i + k]) {
                    k++;
                }

                odd[i] = k;

                if (i + k - 1 > r) {
                    l = i - k + 1;
                    r = i + k - 1;
                }
            }

            // Even length palindromes
            for (int i = 0, l = 0, r = -1; i < n; i++) {
                int k = (i > r) ? 0 :
                    min(even[l + r - i + 1], r - i + 1);

                while (i - k - 1 >= 0 && i + k < n &&
                       s[i - k - 1] == s[i + k]) {
                    k++;
                }

                even[i] = k;

                if (i + k - 1 > r) {
                    l = i - k;
                    r = i + k - 1;
                }
            }
        }

        bool isPal(int l, int r) {
            if (l > r) return true;

            int len = r - l + 1;

            if (len % 2 == 1) {
                int mid = (l + r) / 2;
                return odd[mid] >= len / 2 + 1;
            }

            int mid = (l + r + 1) / 2;
            return even[mid] >= len / 2;
        }
    };

    struct TrieNode {
        int next[26];
        int end;
        vector<int> pal;

        TrieNode() {
            fill(next, next + 26, -1);
            end = -1;
        }
    };

    vector<TrieNode> trie;

    void insert(string& word, int idx) {
        PalInfo p(word);

        int node = 0;
        int n = word.size();

        for (int j = n - 1; j >= 0; j--) {

            if (p.isPal(0, j)) {
                trie[node].pal.push_back(idx);
            }

            int c = word[j] - 'a';

            if (trie[node].next[c] == -1) {
                int newNode = trie.size();
                trie[node].next[c] = newNode;
                trie.emplace_back();
            }

            node = trie[node].next[c];
        }

        trie[node].pal.push_back(idx);
        trie[node].end = idx;
    }

    vector<vector<int>> palindromePairs(vector<string>& words) {

        trie.clear();
        trie.emplace_back();

        int n = words.size();

        // Build Trie
        for (int i = 0; i < n; i++) {
            insert(words[i], i);
        }

        vector<vector<int>> ans;

        // Search every word
        for (int i = 0; i < n; i++) {

            string& word = words[i];
            int len = word.size();

            PalInfo p(word);

            int node = 0;

            for (int j = 0; j < len; j++) {

                // Remaining suffix must be palindrome
                if (trie[node].end != -1 &&
                    trie[node].end != i &&
                    p.isPal(j, len - 1)) {

                    ans.push_back({i, trie[node].end});
                }

                int c = word[j] - 'a';

                if (trie[node].next[c] == -1) {
                    node = -1;
                    break;
                }

                node = trie[node].next[c];
            }

            if (node != -1) {

                for (int id : trie[node].pal) {
                    if (id != i) {
                        ans.push_back({i, id});
                    }
                }
            }
        }

        return ans;
    }
};
