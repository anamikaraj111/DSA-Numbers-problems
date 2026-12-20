//prime check
#include<iostream>
using namespace std;
void isPrime(int n){
    int count=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        cout<<"it  is prime"<<endl;
    }
    else{
        cout<<"it is not prime"<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    isPrime(n);

}