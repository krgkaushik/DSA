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


int count(node*root){
    if(root == nullptr){
        return 0;
    }

    int leftCount = count(root->left);
    int rightCount = count(root->right);

    return leftCount+rightCount +1;

}
int main(){
    
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root=bulidTree(preorder);
    cout<<"count: "<<count(root)<<endl;
    return 0;
}