#include<iostream>
using namespace std;
int gm(int n){
    if(n==0)    return 0;
    cout<<"Good Morning"<<endl;
    gm(n-2);
    return 0;
}
int main(){
    int n;
    cout<<"The no of times:=";
    cin>>n;
    gm(n);
    return 0;
}