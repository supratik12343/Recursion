#include<iostream>
using namespace std;
int sum1(int n){
    if(n==0)    return 0;

    return n+sum1(n-1);
    
}
int main(){
   
    int x=sum1(3);
    cout<<x<<endl;
    return 0;
}