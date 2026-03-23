#include<iostream>
using namespace std;
void pub(int n){
    if(n==0)    return;
    cout<<"Pre"<<n<<endl;
    pub(n-1);
    cout<<"In"<<n<<endl;
    pub(n-1);
    cout<<"Post"<<n<<endl;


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
