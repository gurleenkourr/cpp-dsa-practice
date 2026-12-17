bool searchInBST(BinaryTreeNode<int> *root, int x) {
    /*-----------Using Recursion------------
    // Base Case
    if(root==NULL){
        return false;
    }
    if(root->data==x){
        return true;
    }
    if(root->data > x){
        //Left part
        searchInBST(root->left,x);
    }
    else{
        //right part
        searchInBST(root->right,x);
    }
    */
    //-----------Iterative(Optimised)----------------
    BinaryTreeNode<int>*temp=root;
    while(temp!=NULL){
        if(temp->data==x){
            return true;
        }
        if(temp->data > x){
            //Left part
            temp=temp->left;
        }
        else{
            //right part
            temp=temp->right;
        }
    }
    return false;
}
