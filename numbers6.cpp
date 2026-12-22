//gcd  and lcm of two numbers
#include<iostream>
using namespace std;
int gcd(int a, int b){
    if (b==0){
        return a; 
    }
    return gcd(b , b%a);
}

int main(){
    int a;
    int b;
    cin>>a;
    cin>>b;
    cout<<gcd(a,b)<<endl;
    cout<<"LCM is"<< (a*b)/gcd(a, b)<<" ";
}