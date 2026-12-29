#include<iostream>
using namespace std;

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
//INSERTION
class Trie{
    public:
    TrieNode*root;
    Trie(){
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
        int index=word[0]-'A';
        TrieNode* child;

        //Present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            //Absent
            child=new TrieNode(word[0]);
            child=root->children[index];
        }

        //Recursion
        insertUtil(child,word.substr(1));
    }
    void insertWord(string word){
        insertUtil(root,word);
    }
};
int main(){
    Trie *t=new Trie();
    t->insertWord("abcd");
}