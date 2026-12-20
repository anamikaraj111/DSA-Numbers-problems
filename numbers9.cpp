//perfect number
//n=15 -> divisor= 1,3,5 sum= 9 =>not petfect num
#include<iostream>
using namespace std;
void isPerfectNumber(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum= sum+i;
        }
    }
        if(sum==n){
            cout<<"isPerfect"<<endl;
        }
        else{
            cout<<"Not perfect"<<endl;
        }
    
}
int main(){
    int n ;
    cin>>n;
    isPerfectNumber(n);
}