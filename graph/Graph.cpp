#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;

class node{
    int data;
    node*left;
    node*right;

    node(int val){
        data = val;
        left=NULL;
        right=NULL;
    }

   node*insert(node*root , int val){
    if(root== NULL){
        return new node(val);
    }
    if(val<root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }

    return root;

   }

   node*buildBST(vector<int>arr){
    node*root = NULL;

    for(int val: arr){
        root = insert(root, val);
    }
    return root;
   }

   bool search(node*root, int key){
    if(root==NULL){
        return false;
    }
    if(root->data = key){
        return true;
    }

    if(key<root->data){
        return search (root->left,key);
    }
    else{
        return search(root->right , key);
    }
   }
};











int main(){
   
    return 0; 
}