//binary to decimal
#include<iostream>
using namespace std;
int main(){
    int binNum;
    cin>>binNum;
    int ans=0;
    int pow=1;
    while(binNum>0){
        int remainder= binNum%10;
        ans= ans+ (remainder*pow);
        binNum= binNum/10;
        pow= pow*2;
    }
    cout<<ans<<" ";

}