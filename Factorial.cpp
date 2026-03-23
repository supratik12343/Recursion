#include<iostream>
using namespace std;

int fact(int n){
    if(n < 0)
        return -1;   // invalid
    else if(n == 0 || n == 1)
        return 1;
    else
        return n * fact(n-1);
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int x = fact(n);

    if(x == -1)
        cout<<"Factorial not defined for negative numbers";
    else
        cout<<"The Factorial = "<<x;

    return 0;
}