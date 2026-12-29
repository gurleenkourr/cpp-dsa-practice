class TrieNode{
    public:
    char data;
    TrieNode*children[26];
    bool isTerminal;

    TrieNode(char ch){
        data=ch;
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        isTerminal=false;
    }
};
class Trie {

public:
TrieNode*root;
    /** Initialize your data structure here. */
    Trie() {
        root=new TrieNode('\0');
    }
    void insertUtil(TrieNode* root,string word){
        //Base case--->Full String is traverse
        if(word.length()==0){
            //Last character ko terminal mark kr dea
            root->isTerminal=true;
            return;
        }
        //Assumption,word will be in Captial letter
        int index=word[0]-'a';
        TrieNode* child;

        //Present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            //Absent
            child=new TrieNode(word[0]);
            root->children[index]=child;
        }

        //Recursion
        insertUtil(child,word.substr(1));
    }

    /** Inserts a word into the trie. */
    void insert(string word) {
        insertUtil(root,word);
    }

    bool searchUtil(TrieNode* root,string word){
        //Base Case
        if(word.length()==0){
            return root->isTerminal;
        }
        int index=word[0]-'a';
        TrieNode* child;

        //Present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            return false;
        }
        //RECURSION
        return searchUtil(child,word.substr(1));
    }
    /** Returns if the word is in the trie. */
    bool search(string word) {
        return searchUtil(root,word);
    }

    bool PrefixUtil(TrieNode* root,string prefix){
        //Base Case
        if(prefix.length()==0){
            return true;
        }
        int index=prefix[0]-'a';
        TrieNode* child;

        //Present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            return false;
        }
        //RECURSION
        return PrefixUtil(child,prefix.substr(1));
    }
    /** Returns if there is any word in the trie that starts with the given prefix. */
    bool startsWith(string prefix) {
        return PrefixUtil(root,prefix);
    }
};
