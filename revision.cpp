#include<iostream>
using namespace std;
int pub(int n,int e){
   if(e==0) return 1;
   if(e==1) return n;
   int ans=pub(n,e/2);
   if(e%2==0)
    return ans*ans;
   
   else
    return ans*ans*n;
   }



int main(){
   int n;
    int e;
   cout<<"Enter the value of base:=";
   cin>>n;
   cout<<"Enter the value of exponent:=";
   cin>>e;
   cout<<pub(n,e);
    
    return 0;
}
