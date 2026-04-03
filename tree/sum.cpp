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

int sum(node*root){
    if(root == nullptr){
    return 0;
    }

    int leftCount = sum(root->left);
    int rightCount = sum(root->right);

    return leftCount+rightCount+root->data;
}

int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root=bulidTree(preorder);
    cout<<"sum : "<<sum(root)<<endl;
    return 0;
}