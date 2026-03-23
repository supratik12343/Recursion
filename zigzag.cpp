#include<iostream>
using namespace std;
void pub(int n){
    if(n==0)    return;
    cout<<n;
    pub(n-1);
    cout<<n;
    pub(n-1);
    cout<<n;


}

int main(){
   int n;
  
   cout<<"Enter the value of n:=";
   cin>>n;
   cout<<endl;
   pub(n);
    cout<<endl;
    return 0;
}
