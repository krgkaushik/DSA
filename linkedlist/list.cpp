#include<iostream>
using namespace std;
 
class Node{
    int data;
    Node*next;

    public:
    Node(int val){
        data= val;
        Next = Null;
    }
};
class list{
    Node*head;
    Node*tail;

    public:

    list{
        head= Null;
        tail=Null;

    }


}

viod push_front(int val){
   Node*newNode= new Node(val);
   if (head==null){
    head= tail= newNode;

   }
   else{
    newNode->next= head;
    head= newNode;
   }

}

void insert(int val , int pos){
    Node*newNode = new Node(val);
    Node*temp = head;
    for(int i = 0; i<pos-1; i++){
        if(temp==Null){
            cout<<"pos is invalid";
            return;
        }
        temp = temp->next;
    }
    newNode -> Next = temp ->Next;
    temp -> next= newNode;
    
}