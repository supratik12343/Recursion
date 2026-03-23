#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the no:=";
    cin>>n;
   
    int fact=1;
    while(n!=0){
        fact=fact*n;
        n--;
        
    }
    cout<<"The factorial="<<fact;
    return 0;
}