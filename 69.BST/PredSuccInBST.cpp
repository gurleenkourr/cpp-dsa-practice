pair<int, int> predecessorSuccessor(TreeNode *root, int key)
{
    //Find key
    TreeNode *temp=root;
    int pred=-1;
    int succ=-1;

    while(temp!=NULL && temp->data!=key ){
        if(temp->data>key){
            succ=temp->data;
            temp=temp->left;
        }
        else{
            //temp->data<key
            pred=temp->data;
            temp=temp->right;
        }
    }
    if(temp!=NULL){
        //Pred
        TreeNode *lefttree=temp->left;
        while(lefttree!=NULL){
            pred=lefttree->data;
            lefttree=lefttree->right;
        } 
        //succ
        TreeNode *righttree=temp->right;
        while(righttree!=NULL){
            succ=righttree->data;
            righttree=righttree->left;
        }
    }

    pair<int,int>ans=make_pair(pred,succ);
    return ans;
}
