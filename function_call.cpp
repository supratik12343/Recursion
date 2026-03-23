#include<iostream>
using namespace std;
void reet(int a){
    
    if(a>=0 && a<=9){
        cout<<"I love Blue sky:";
    }
    else if(a>=10 && a<=20){
    cout<<"Its my bday";
    }
    else cout<<"Its not a good choice**";
}
int asym(int a,int b){
    int ch;
    int store=0;
    cout<<"Enter ur choice:";
    cin>>ch;
    switch(ch){
        case 1:
        cout<<"ADDIITION=";
        store=a+b;
         cout<<store;
        break;
        case 2:
        cout<<"Substraction=";
        store=a-b;
        cout<<store;
        break;
        case 3:
        cout<<"Multiplication=";
        store=a*b;
        cout<<store;
        break;
        default:
        cout<<"Bye bye..";
        break;
}
cout<<endl;
reet(16);
cout<<endl;
return 0;
reet(4);

}
int main(){
    asym(121,89);
   
    
   
     return 0;

}