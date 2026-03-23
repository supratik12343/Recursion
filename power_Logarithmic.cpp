#include<iostream>
using namespace std;

int powerFast(int a, int b){
    if(b == 0) return 1;   // important base case
    if(b == 1) return a;

    int answer = powerFast(a, b / 2);

    if(b % 2 == 0)
        return answer * answer;
    else
        return answer * answer * a;
}

int main(){
    int a, b;

    cout << "Enter the base :- ";
    cin >> a;

    cout << "Enter the expo :- ";
    cin >> b;

    cout << powerFast(a, b);

    return 0;
}