class Trie {
    struct Node{
         Node* child[26];
         bool isEnd;
         Node(){
            isEnd=false;
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
         }
    };
    Node* root;
public:
    Trie() {
        root=new Node();
        
    }
    
    void insert(string word) {
        Node* curr=root;
        for(char ch:word){
            int index=ch-'a';
            if(curr->child[index]==NULL){
                curr->child[index]=new Node();
            }
            curr=curr->child[index];
        }
        curr->isEnd=true;
    }
    
    bool search(string word) {
        Node* curr=root;
        for(char ch:word){
            int index=ch-'a';
            if(curr->child[index]==NULL){
                return false;
            }
            curr=curr->child[index];
        }
        return curr->isEnd;
        
    }
    
    bool startsWith(string prefix) {
        
        Node* curr=root;
        for(char ch:prefix){
            int index=ch-'a';
            if(curr->child[index]==NULL){
                return false;
            }
            curr=curr->child[index];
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