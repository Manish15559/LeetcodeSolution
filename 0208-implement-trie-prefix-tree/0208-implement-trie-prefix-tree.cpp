class Node {
public:
    Node* links[26];
    bool isEnd;
    Node() {
        for (int i = 0; i < 26; i++)
            links[i] = NULL;
        isEnd = false;
    }
    void put(char ch, Node* node) { links[ch - 'a'] = node; }
    Node* nextNode(char ch) { return links[ch - 'a']; }
    bool haveNextNode(char ch) { return links[ch - 'a'] != NULL; }
    void setEnd() { isEnd = true; }
    bool haveEnded() { return isEnd; }
};

class Trie {
public:
    Node *root;
    Trie() {  root = new Node(); }

    void insert(string word) {
        Node* node = root;
        for (auto ch : word) {
            if (!node->haveNextNode(ch)) {
                Node* newNode = new Node();
                node->put(ch, newNode);
            }
            node = node->nextNode(ch);
        }
        node->setEnd();
    }

    bool search(string word) {
        Node* node = root;
        for (auto ch : word) {
            if (!node->haveNextNode(ch))
                return false;
            node = node->nextNode(ch);
        }
        return node->haveEnded();
    }

    bool startsWith(string prefix) {
        Node* node = root;
        for (auto ch : prefix) {
            if (!node->haveNextNode(ch))
                return false;
            node = node->nextNode(ch);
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