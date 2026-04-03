#include<iostream>
#include<cstring>
using namespace std;
bool palindrome(char str[], int n){
    int st= 0 , end = n-1;
    while(st<end){
        if(str[st]!=str[end]){
            cout<<"invalid"<<end;
            return false;

        }

        st++;
        end--;

    }
    cout<<"valid"<<endl;
    return true;

}
int main(){
    char word[]="kaushik";
    palindrome(word, strlen(word));
    return 0;
}
