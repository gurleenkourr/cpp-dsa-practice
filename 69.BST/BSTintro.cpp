#include<iostream>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node*left;
    Node*right;

    Node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};
void levelOrderTraversal(Node*root){
    if(root==NULL){
        return;
    }
    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node*temp=q.front();
        q.pop();
        if(temp==NULL){
            //purana wala level traverse ho chuka hai
            cout<<endl;
            if(!q.empty()){
                //q still have some child nodes
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            } 
        }
    }
}

void inOrder(Node* root){
    //base case
    if(root==NULL){
        return;
    }
    //LNR
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
void preOrder(Node*root){
    //base case
    if(root==NULL){
        return;
    }
    //NLR
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void postOrder(Node*root){
    //base case
    if(root==NULL){
        return;
    }
    //LRN
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}
Node*insertIntoBst(Node* root,int d){
    //Base case
    if(root==NULL){
        root=new Node(d);
        return root;
    }
    if(d>root->data){
        //right part mai insert krna hai
        root->right=insertIntoBst(root->right,d);
    }
    else{
        //left part mai insert krna hai
        root->left=insertIntoBst(root->left,d);
    }
    return root;

}
//Minimum value-->LeftPart mai hogi
Node* minVal(Node*root){
    Node*temp=root;
    while(temp->left!=NULL){
        temp=temp->left;
    }
    return temp;
}
Node* maxVal(Node*root){
    Node*temp=root;
    while(temp->right!=NULL){
        temp=temp->right;
    }
    return temp;
}
//------------------DELETION---------------------
Node*deletefromBST(Node*root,int val){
    //Base case
    if(root==NULL){
        return root;
    }
    //Deletion process
    if(root->data==val){
        //0 child
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        //1 child
        //Left child
        if(root->left!=NULL && root->right==NULL){
            Node*temp=root->left;
            delete root;
            return temp;
        }
        //Right child
        if(root->left==NULL && root->right!=NULL){
            Node*temp=root->right;
            delete root;
            return temp;
        }
        //2child
        if(root->left!=NULL && root->right!=NULL){
            int mini=minVal(root->right)->data;
            root->data=mini;
            root->right=deletefromBST(root->right,mini);
            return root;
        }
    }
    else if(root->data>val){
        //Left part
        root->left=deletefromBST(root->left,val);
        return root;
    }
    else{
        //Right part
        root->right=deletefromBST(root->right,val);
        return root;
    }
}
void takeInput(Node* &root){
    int data;
    cin>>data;

    while(data != -1){
        root=insertIntoBst(root,data);
        cin>>data;
    }
}

int main(){
    Node*root=NULL;
    cout<<"Enter data to create BST"<<endl;
    takeInput(root);
    cout<<"Printing the BST"<<endl;
    levelOrderTraversal(root);
    cout<<"Printing inorder"<<endl;
    inOrder(root);
    cout<<endl;
    cout<<"Printing preorder"<<endl;
    preOrder(root);
    cout<<endl;
    cout<<"Printing postorder"<<endl;
    postOrder(root);
    cout<<endl;
    cout<<"Min value is:"<<minVal(root)->data<<endl;
    cout<<"Max value is:"<<maxVal(root)->data<<endl;
    deletefromBST(root,8);
    cout<<"Printing the BST"<<endl;
    levelOrderTraversal(root);
}

