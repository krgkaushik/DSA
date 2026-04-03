#include<iostream>
using namespace std;

class Node{

    public:
    int data;
    Node*next;

    Node(int val){
        data = val;
        next = null;

    }
};

class queue{
    Node=head;
    Node=tail;

    Public:
     Queue(){
        head = tail = null;

     }

     void push(int data){
        Node*newNode = new Node (data);
        if(empty()){
            haed = tail = newNode;

        }
        else{
            tail-> next = newNode;
            tail = newNode;
            
        }
     }
}






int main(){


    return 0;

}
