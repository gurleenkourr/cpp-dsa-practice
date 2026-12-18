void inOrder(TreeNode* root,vector<int>&in){
    if(root==NULL){
        return;
    }
    inOrder(root->left,in);
    in.push_back(root->data);
    inOrder(root->right,in);
    
} 
vector<int>mergeArrays(vector<int> &a,vector<int> &b){
    vector<int>ans;

    int i=0,j=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            ans.push_back(a[i]);
            i++;
        }
        else{
            ans.push_back(b[j]);
            j++;
        }
    }
    while(i<a.size()){
        ans.push_back(a[i]);
        i++;
    }
    while(j<b.size()){
        ans.push_back(b[j]);
        j++;
    }
    return ans;
}
/*
TreeNode* inorderToBST(int s,int e,vector<int> &in ){
    //Base case
    if(s>e){
        return NULL;
    }
    int mid=(s+e)/2;
    TreeNode* root=new TreeNode (in[mid]);
    root->left=inorderToBST(s,mid-1,in);
    root->right=inorderToBST(mid+1,e,in);
    return root;
}
*/
/*
//Convert BST into sorted DLL
vector<int>* convertToSortedDLL(TreeNode *root, TreeNode *&head){
    //Base case
    if(root==NULL){
        return NULL;
    }
    convertToSortedDLL(root->right,head);
    root->right=head;
    if(head!=NULL){
        head->left=root;
    }
    head=root;
    convertToSortedDLL(root->left,head);
}
//Merge two sorted DLL
TreeNode*mergeLL(TreeNode *&head1, TreeNode *&head2){
    TreeNode*head=NULL;
    TreeNode*tail=NULL;

    while(head1!=NULL && head2!=NULL){
        if(head1->data < head2->data){
            if(head==NULL){
                head=head1;
                tail=head1;
                head1=head1->right;
            }
            else{
                tail->right=head1;
                head1->left=tail;
                tail=head1;
                head1=head1->right;
            }
        }
        else{
            if(head==NULL){
                head=head2;
                tail=head2;
                head2=head2->right;
            }
            else{
                tail->right=head2;
                head2->left=tail;
                tail=head2;
                head2=head2->right;
            }
        }
    }
    while(head1!=NULL){
        tail->right=head1;
        head1->left=tail;
        tail=head1;
        head1=head1->right;
    }
    while(head2!=NULL){
        tail->right=head2;
        head2->left=tail;
        tail=head2;
        head2=head2->right; 
    }
    return head;
}
*/
vector<int>mergeBST(TreeNode *root1, TreeNode *root2)
{   
    
    //Step 1: Store inorder 
    vector<int> Bst1,Bst2;
    inOrder(root1,Bst1);
    inOrder(root2,Bst2);

    //Step 2: Merge 2 sorted arrays
    vector<int>mergedArrays=mergeArrays(Bst1,Bst2);

    //Step 3 : Merged array (inorderToBST)
    /*------>if they asy to construct new BST
    int s=0;
    int e=mergedArrays.size()-1;
    return inorderToBST(s,e,mergedArrays)
    */
    return mergedArrays;
 


    /******************T.C = O(m+n)
                       S.C = O(h1+h2)
    //Step 1 : Convert BST into sorted DLL 
    TreeNode* head1=NULL;
    convertToSortedDLL(root1,head1);
    head1->left=NULL;

    
    TreeNode* head2=NULL;
    convertToSortedDLL(root2,head2);
    head2->left=NULL;

    //Step 2 : Merge 2 sorted DLL

    vector<int>MergeLL=mergeLL(head1,head2);

    return MergeLL;
    */
}

