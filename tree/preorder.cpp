#include<iostream>
#include<vector>

using namespace std;

class node{
    public:
    int data;
    node*left;
    node*right;
    
    node(int val){
        data = val;
        left = right = nullptr;
    }
};

static int idx = -1;
node*bulidTree(vector<int>preorder){
    idx ++;
    if(preorder[idx]==-1){
        return nullptr;
    }
    node*root= new node(preorder[idx]);
    root->left =bulidTree(preorder);
    root->right= bulidTree(preorder);

    return root;
}




void preorderTraversal(node*root){
    if(root == nullptr){
        return;
    }

    cout<<root->data<<" ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
};

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root=bulidTree(preorder);
    cout<<"preorder: ";
    preorderTraversal(root);
    cout<< endl;
    return 0;
}