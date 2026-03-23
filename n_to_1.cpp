#include<iostream>
using namespace std;
int gm(int n){
   if(n==0) return 0;
   cout<<n<<endl;
   gm(n-1);
   return 0;
}
int main(){
    int n;
    cout<<"The value of n:=";
    cin>>n;
    gm(n);
    return 0;
}