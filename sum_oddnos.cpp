#include<iostream>
using namespace std;

int sumOdd(int n, int e){
    if(n > e) return 0;

    if(n % 2 != 0)   // if odd
        return n + sumOdd(n + 2, e);
    else
        return sumOdd(n + 1, e);
}

int main(){
    int lower, upper;

    cout << "Enter lower limit := ";
    cin >> lower;

    cout << "Enter upper limit := ";
    cin >> upper;

    cout << "Sum of odd numbers := " << sumOdd(lower, upper);

    return 0;
}