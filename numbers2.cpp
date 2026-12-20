//print prime
#include<iostream>
using namespace std;
void printPrime(int low, int high){
    for(int n=low;n<=high;n++){
        int count=0;
        for(int i=1;i<=n;i++){
            if(n%i==0){
                count++;
            }
        }
        if(count==2){
            cout<<n<<" ";
        }
    }
}
int main(){
    int low;
    cin>>low;
    int high;
    cin>>high;
    printPrime(low,high);
}