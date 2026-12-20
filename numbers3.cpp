//armstrong check
#include<iostream>
using namespace std;
void isArmstrong(int n){
    int sum=0;
    int remainder;
    int temp;
    temp=n;
    while(n>0){
        remainder= n%10;
        sum= sum+ (remainder*remainder*remainder);
        n= n/10;
    }
    if(temp==sum){
        cout<<"it is armstrong number"<<endl;
    }
    else{
        cout<<"it is not an armstrong number"<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    isArmstrong(n);

}