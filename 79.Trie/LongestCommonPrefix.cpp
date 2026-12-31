//USING TRIE
class TrieNode{
    public:
    char data;
    TrieNode*children[26];
    int childCount;
    bool isTerminal;
    TrieNode(char ch){
        data=ch;
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        childCount=0;
        isTerminal=false;
    }
};
class Trie{
    public:
    TrieNode*root;
    Trie(char ch){
        root=new TrieNode(ch);
    }
    void insertUtil(TrieNode* root,string word){
        //Base case--->Full String is traverse
        if(word.length()==0){
            //Last character ko terminal mark kr dea
            root->isTerminal=true;
            return;
        }
        int index=word[0]-'a';
        TrieNode* child;
        //Present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            //Absent
            child=new TrieNode(word[0]);
            root->childCount++;
            root->children[index]=child;
        }
        //Recursion
        insertUtil(child,word.substr(1));
    }
    void insertWord(string word){
        insertUtil(root,word);
    }
    void lcp(string str,string &ans){
        for(int i=0;i<str.length();i++){
            char ch=str[i];

            if(root->childCount==1){
                ans.push_back(ch);
                //aage bd jao
                int index=ch-'a';
                root=root->children[index];
            }
            else{
                break;
            }
            if(root->isTerminal){
                break;
            }
        }
    }
};
string longestCommonPrefix(vector<string> &arr, int n)
{
    /*
    string ans="";
    //for traversing character of first string
    for(int i=0;i<arr[0].length();i++){
        char ch=arr[0][i];
        bool match =true;
        //for comparing ch with rest of the strings
        for(int j=1;j<n;j++){
            //not match
            if(arr[j].size()<i || ch!=arr[j][i]){
                match=false;
                break;
            }
        }
        if(match==false){
            break;
        }
        else{
            ans.push_back(ch);
        }
    }
    return ans;
    */
    //Approach 2-->USING TRIE
    Trie*t=new Trie('\0');
    //Insert all string to trie
    for(int i=0;i<n;i++){
        t->insertWord(arr[i]);

    }
    string first=arr[0];
    string ans="";

    t->lcp(first,ans);
    return ans;

}


