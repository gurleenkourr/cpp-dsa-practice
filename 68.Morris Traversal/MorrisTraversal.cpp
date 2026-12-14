#include<iostream>
#include<vector>
using namespace std;

//Node structure
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    //CONSTRUCTOR
    Node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};
vector<int>inorder(Node*root){
    vector<int>res;
    Node*curr=root;

    while(curr!=NULL){
        if(curr->left==NULL){
            //if no left child,visit the node
            //and go right
            res.push_back(curr->data);
            curr=curr->right;
        }
        else{
            //Find predecessor(pred)--->it means go left and then go right till right part is not null
            Node*pred=curr->left;
            while(pred->right!=NULL && pred->right!=curr){
                pred=pred->right;
            }

            //temporary link creation
            if(pred->right==NULL){
                pred->right=curr;
                curr=curr->left;
            }
            //removal of temp links
            else{
                pred->right==NULL;
                res.push_back(curr->data);
                curr=curr->right;
            }
        }
    }
    return res;
}
int main(){
    //Representation of binary tree
    //       1
    //     ./ \.
    //     2   3
    //   ./ \.
    //    4  5
    Node*root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);

    vector<int>res=inorder(root);
    for(int data:res){
        cout<<data<<" ";
    }
    return 0;
}