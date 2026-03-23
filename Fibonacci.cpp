#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:"<<"=";
    cin>>n;
    int a,b,c;
    a=1;
    b=1;
    for(int i=0;i<n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    cout<<c;
    return 0;
}