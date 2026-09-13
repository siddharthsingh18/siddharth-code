class Trie {
public:
    struct Node {
        Node* child[26];
        bool end;

        Node() {
            end = false;
            for(int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };

    Node* root;

    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* cur = root;

        for(char c : word) {
            int i = c - 'a';

            if(!cur->child[i])
                cur->child[i] = new Node();

            cur = cur->child[i];
        }

        cur->end = true;
    }

    bool search(string word) {
        Node* cur = root;

        for(char c : word) {
            int i = c - 'a';

            if(!cur->child[i])
                return false;

            cur = cur->child[i];
        }

        return cur->end;
    }

    bool startsWith(string prefix) {
        Node* cur = root;

        for(char c : prefix) {
            int i = c - 'a';

            if(!cur->child[i])
                return false;

            cur = cur->child[i];
        }

        return true;
    }
};