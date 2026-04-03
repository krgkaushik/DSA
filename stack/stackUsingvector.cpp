#include<iostream>
#include<vector>
using namespace std;
 
class stack{
    vector<int> V;
    Public:
     void push(int val){
        V.push_back(val);

     }
     void pop(){
        V.pop_back(val);
     }

    int top(){
        return.V[V.size()-1];

    } 

    bool empty(){

        return V.size()==0;

    }
};

int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
      

      while(!s.empty()){
        cout<<stop<<" ";
        s.pop();
      }
      cout<<endl;
      return 0;

}