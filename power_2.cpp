#include<iostream>
using namespace std;

bool isPowerOf2(int n){
    if(n == 1) return true;      // base case
    if(n <= 0 || n % 2 != 0) return false;  // invalid cases

    return isPowerOf2(n / 2);
}

int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;

    if(isPowerOf2(n))
        cout << "True";
    else
        cout << "False";

    return 0;
}