class Solution {
  public:
  int findposition(vector<int> &inorder,int element,int n){
      for(int i=0;i<n;i++){
        if(inorder[i]==element){
            return i;
        }
      }
      return -1;
    }
    Node *solve(vector<int> &inorder, vector<int> &postorder,int &index,int inorderStart,int inorderEnd,int n){
        //base case
        if(index<0 || inorderStart>inorderEnd){
            return NULL;
        }
        //create root node
        int element=postorder[index--];
        Node*root=new Node(element);
        //find element index in inorder 
        int position=findposition(inorder,element,n);

        //Recursive calls
        root->right=solve(inorder,postorder,index,position+1,inorderEnd,n);
        root->left=solve(inorder,postorder,index,inorderStart,position-1,n);

        return root;
      }
    Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
        int n=inorder.size();
        int postorderIndex=n-1;
        Node*ans=solve(inorder,postorder,postorderIndex,0,n-1,n);
        return ans;
        
    }
};
