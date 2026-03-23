#include<iostream>
using namespace std;
int power_forloop(int n,int a);
int power_recursive(int n,int a);
int main(){
    int n,a;
    cout<<"The value of Base:=";
    cin>>n;
    cout<<"The value of exponent:=";
    cin>>a;
    cout<<"FOR LOOP::"<<endl<<"Power of"<<n<<"Raised to "<<a<<" "<<power_forloop(n,a)<<endl;
    cout<<"Recursive WAY::"<<endl<<"Power of"<<n<<"Raised to "<<a<<" "<<power_recursive(n,a);
    return 0;
}
int power_forloop(int n,int a){
    int p=1;
    if(n==0)    return 0;
    else if(n==0 && a==0)    {
        cout<<"Not defn:-";
        return -100;
    }
    else{
    for(int i=1;i<=a;i++){
        p=p*n;
    }
    return p;
}

}
//VVI(RECURSIVE METHOD)
int power_recursive(int n,int a){
    if(n==0)    return 0;
    else if(n==0 && a==0)    {
        cout<<"Not defn:-";
        return -100;
    }
    else if(a==0)   return 1;
    else
    return n*power_recursive(n,a-1);
    
    
}