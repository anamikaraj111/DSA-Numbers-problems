//add digits until one digit remains
#include<iostream>
using namespace std;
int addDigits(int n){
    if(n==0){
        return 0;
    }
    return 1+ (n-1) % 9;
}
int main(){
    int n= 58;
    cout<<addDigits(n)<<endl;
}