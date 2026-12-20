//palindrome check
#include<iostream>
using namespace std;
void isPalindrome(int n){
    int original= n;
    int revolve= 0;
    while(n>0){
        revolve= revolve*10 + n%10;
        n= n/10;
    }
    if(revolve==original){
        cout<<"its a palindrome"<<" ";
    }
    else{
        cout<<"its not a palindrome"<<"";
    }
}
int main(){
    int n;
    cin>>n;
    isPalindrome(n);
    
}