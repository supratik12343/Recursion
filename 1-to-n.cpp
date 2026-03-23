#include<iostream>
using namespace std;
int gm(int n,int a){
   
   if(n==0 || a>n) return 0;
   
   cout<<a<<endl;
   gm(n,a+1);
   return 0;
}
int main(){
    int n,a;
    cout<<"The value of n:=";
    cin>>n;
    a=1;
    gm(n,a);
    return 0;
}