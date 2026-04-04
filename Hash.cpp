#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Node{
        public:
        string key;
        int val;
        Node*next;

     Node(string key , int val){
        this -> key = key ;                   
        this -> val = val;
        next = nullptr; 

    }

    ~Node()
      {
    if(next != nullptr){
        delete next;
    }
      }
    
};

class hashtbale{
    int totSize;
    int currSize;
    Node**table;

    int hashfunction(string key){
        int idx = 0;

        for(int i = 0 ; i< key.size();i++){
            idx = idx+key[i]*key[i]%totSize;
        }

        return idx%totSize;
    }


    void rehash(){
    Node**oldtable = table ;
    int oldSize = totSize;

    totSize = 2*totSize;
    table = new Node*[totSize];

    for(int i=0; i < totSize; i++){
        table[i]=nullptr;
    }

    for(int i=0; i<oldSize; i++){
        Node*temp= oldtable[i];
        while(temp!= nullptr){
            insert(temp->key , temp->val)
            temp = temp ->next;
        }
    }

}

};







int main(){

    return 0;
}