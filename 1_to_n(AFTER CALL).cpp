#include<iostream>
using namespace std;
int gm(int n){
    if(n==0)    return 0;

    gm(n-1);
     cout<<n<<endl;
    return 0;
}
int main(){
    int n;
    cout<<"Enter the value of N:=";
    cin>>n;
    gm(n);
    return 0;
}